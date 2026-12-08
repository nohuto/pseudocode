/*
 * XREFs of NtfsBypassIoGetInfo
 * Callers:
 *     NtfsManageBypassIo
 * Callees:
 *     memmove
 *     memset
 */

__int64 __fastcall NtfsBypassIoGetInfo(__int64 a1, _IRP *a2)
{
  _IRP *MasterIrp; // rdi
  __int64 v4; // rbx
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  __int64 result; // rax

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v4 = *(_QWORD *)(a1 + 96);
  memset(MasterIrp, 0, a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length);
  *(_DWORD *)&MasterIrp->Type = 8;
  v5 = *(_QWORD *)(v4 + 11784);
  if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
  {
    *(_DWORD *)(&MasterIrp->Size + 1) |= 8u;
  }
  MasterIrp->AssociatedIrp.IrpCount = *(_DWORD *)(v5 + 8);
  v6 = *(_WORD *)(v5 + 64);
  if ( v6 >= 0x40u )
  {
    v6 = 64;
  }
  WORD2(MasterIrp->AssociatedIrp.SystemBuffer) = v6;
  memmove((char *)&MasterIrp->AssociatedIrp.SystemBuffer + 6, *(const void **)(v5 + 72), v6);
  WORD2(MasterIrp->AssociatedIrp.SystemBuffer) >>= 1;
  result = 0LL;
  a2->IoStatus.Information = 96LL;
  return result;
}
