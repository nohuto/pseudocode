/*
 * XREFs of NtfsPrePostIrp @ 0x14000D920
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1400D2CA0 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsLockUserBuffer @ 0x14000CB60 (NtfsLockUserBuffer.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E05C (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsPrePostIrp(_DWORD *Context, PIRP Irp)
{
  LOCK_OPERATION v2; // edi
  PIRP v3; // rsi
  PIRP TopLevelIrp; // rax
  _IRP *v6; // rcx
  char v7; // cl
  _DWORD *v8; // r9
  int v9; // eax
  LOCK_OPERATION v10; // r8d
  ULONG v11; // r9d

  v2 = IoReadAccess;
  v3 = Irp;
  if ( Context[6] )
    NtfsCleanupFailedTransaction(Context, Irp);
  if ( (Context[3] & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 2) )
    {
      v6 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(v6);
    }
    Context[3] &= ~0x100000u;
  }
  if ( *((_QWORD *)Context + 49) )
  {
    LOBYTE(Irp) = 1;
    TxfDereferenceTransaction(Context + 98, Irp);
  }
  Context[1] |= 0x400u;
  NtfsCleanupIrpContext((__int64)Context, 0);
  *((_QWORD *)Context + 13) = v3;
  if ( v3 && *(_WORD *)v3 == 6 )
  {
    v7 = *((_BYTE *)Context + 28);
    v8 = (_DWORD *)*((_QWORD *)v3 + 23);
    if ( (unsigned __int8)(v7 - 3) <= 1u )
    {
      *((_BYTE *)Context + 29) &= ~1u;
      if ( (*((_BYTE *)Context + 29) & 2) != 0 )
        goto LABEL_19;
      LOBYTE(v2) = v7 == 3;
      v10 = v2;
    }
    else
    {
      if ( v7 != 12 || *((_BYTE *)Context + 29) != 1 )
      {
        if ( v7 != 13 )
        {
          if ( v7 != 20 )
            goto LABEL_19;
          v11 = v8[4];
          if ( !v11 )
            goto LABEL_19;
          v10 = IoWriteAccess;
          goto LABEL_18;
        }
        if ( *((_BYTE *)Context + 29) )
          goto LABEL_19;
        v9 = v8[6];
        if ( v9 != 590011 && v9 != 589939 )
          goto LABEL_19;
      }
      v10 = IoWriteAccess;
    }
    v11 = v8[2];
LABEL_18:
    NtfsLockUserBuffer((__int64)Context, (__int64)v3, v10, v11);
LABEL_19:
    *(_BYTE *)(*((_QWORD *)v3 + 23) + 3LL) |= 1u;
  }
}
