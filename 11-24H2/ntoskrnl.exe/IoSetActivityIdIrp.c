/*
 * XREFs of IoSetActivityIdIrp
 * Callers:
 *     IoMakeAssociatedIrpPriv
 *     IopInitActivityIdIrp
 *     IoReuseIrp
 * Callees:
 *     EtwActivityIdControl
 *     ExAllocatePool2
 *     IopFreeIrpExtension
 */

NTSTATUS IoSetActivityIdIrp(PIRP Irp, LPCGUID Guid)
{
  int v2; // edi
  _WORD *v4; // rdx
  _WORD *v7; // rax
  _WORD *Pool2; // rax
  char v9; // al

  v2 = 0;
  v4 = (_WORD *)*((_QWORD *)&Irp->Tail.CompletionKey + 10);
  if ( v4 )
  {
    if ( (Irp->AllocationFlags & 0x80u) == 0 )
    {
      v4[1] |= 1u;
      goto LABEL_5;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
    v4 = Pool2;
    if ( Pool2 )
    {
      Pool2[1] = 5;
      *((_DWORD *)Pool2 + 1) = *((_DWORD *)&Irp->Tail.CompletionKey + 20);
      v9 = Irp->AllocationFlags & 0x3F;
      *((_QWORD *)&Irp->Tail.CompletionKey + 10) = v4;
      Irp->AllocationFlags = v9 | 0x40;
      *v4 |= 1u;
LABEL_5:
      if ( Guid )
      {
        *(GUID *)(v4 + 12) = *Guid;
        return v2;
      }
      if ( KeGetCurrentThread() == Irp->Tail.Overlay.Thread )
      {
        v2 = EtwActivityIdControl(1u, (LPGUID)(v4 + 12));
        if ( v2 >= 0 )
        {
          return v2;
        }
      }
      else
      {
        v2 = -1073741637;
      }
      IopFreeIrpExtension((__int64)Irp, 0, 1);
      return v2;
    }
  }
  else
  {
    v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
    v4 = v7;
    if ( v7 )
    {
      v7[1] = 1;
      Irp->AllocationFlags |= 0x40u;
      *((_QWORD *)&Irp->Tail.CompletionKey + 10) = v7;
      *v7 |= 1u;
      goto LABEL_5;
    }
  }
  if ( v4 )
  {
    goto LABEL_5;
  }
  return STATUS_INSUFFICIENT_RESOURCES;
}
