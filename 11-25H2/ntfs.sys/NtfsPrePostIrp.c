/*
 * XREFs of NtfsPrePostIrp
 * Callers:
 *     NtfsOffloadWrite
 *     NtfsRenameOplockPrePostIrp
 * Callees:
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsLockUserBuffer
 *     TxfDereferenceTransaction
 */

void __fastcall NtfsPrePostIrp(__int64 a1, PIRP a2, __int64 a3)
{
  LOCK_OPERATION v3; // edi
  PIRP TopLevelIrp; // rax
  _IRP *MasterIrp; // rcx
  char v8; // cl
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  ULONG LowPart; // eax
  LOCK_OPERATION v11; // r8d
  ULONG Options; // r9d

  v3 = IoReadAccess;
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCleanupFailedTransaction(a1, (__int64)a2, a3);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    TopLevelIrp->ThreadListEntry.Flink = 0LL;
    if ( !LOBYTE(TopLevelIrp->Size) )
    {
      MasterIrp = TopLevelIrp->AssociatedIrp.MasterIrp;
      *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
      IoSetTopLevelIrp(MasterIrp);
    }
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)(a1 + 392), 1);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(a1, 0);
  *(_QWORD *)(a1 + 104) = a2;
  if ( a2 && a2->Type == 6 )
  {
    v8 = *(_BYTE *)(a1 + 28);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    if ( (unsigned __int8)(v8 - 3) <= 1u )
    {
      *(_BYTE *)(a1 + 29) &= ~1u;
      if ( (*(_BYTE *)(a1 + 29) & 2) != 0 )
      {
        goto LABEL_19;
      }
      LOBYTE(v3) = v8 == 3;
      v11 = v3;
    }
    else
    {
      if ( v8 != 12 || *(_BYTE *)(a1 + 29) != 1 )
      {
        if ( v8 != 13 )
        {
          if ( v8 != 20 )
          {
            goto LABEL_19;
          }
          Options = CurrentStackLocation->Parameters.Create.Options;
          if ( !Options )
          {
            goto LABEL_19;
          }
          v11 = IoWriteAccess;
          goto LABEL_18;
        }
        if ( *(_BYTE *)(a1 + 29) )
        {
          goto LABEL_19;
        }
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( LowPart != 590011 && LowPart != 589939 )
        {
          goto LABEL_19;
        }
      }
      v11 = IoWriteAccess;
    }
    Options = CurrentStackLocation->Parameters.Read.Length;
LABEL_18:
    NtfsLockUserBuffer(a1, a2, v11, Options);
LABEL_19:
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
}
