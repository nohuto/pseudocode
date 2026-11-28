/*
 * XREFs of USBPORT_AxCsqCompleteCanceledIrp @ 0x180031E30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x18000B1B0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x18000D094 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180016220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_AssertListEntryLog @ 0x180024440 (USBPORT_AssertListEntryLog.c)
 *     USBPORT_AxFindIrpCanceled @ 0x180032540 (USBPORT_AxFindIrpCanceled.c)
 */

void __fastcall USBPORT_AxCsqCompleteCanceledIrp(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  _QWORD *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  KIRQL v7; // bp
  __int64 IrpCanceled; // rax
  __int64 v9; // r8
  ULONG_PTR v10; // rdi
  __int64 v11; // rdx
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx

  v2 = Csq - 880;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 880), *((_DWORD *)Csq - 220), 0x4F444648u);
  v4 = (_QWORD *)*((_QWORD *)v2 + 2);
  v5 = v4[8];
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 1094940769;
    *(_QWORD *)(v6 + 8) = Irp;
  }
  v7 = USBPORT_TxAcquireLock((__int64)v4, 0LL);
  IrpCanceled = USBPORT_AxFindIrpCanceled(v4, Irp);
  v9 = v4[8];
  v10 = IrpCanceled;
  if ( IrpCanceled )
  {
    if ( *(_QWORD *)(v9 + 40) )
    {
      v11 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_DWORD *)v11 = 826505313;
      *(_QWORD *)(v11 + 8) = Irp;
      *(_QWORD *)(v11 + 24) = IrpCanceled;
    }
    USBPORT_AssertListEntryLog((__int64)v4, IrpCanceled + 48);
    v13 = *v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 || (v14 = (_QWORD *)v12[1], (_QWORD *)*v14 != v12) )
      __fastfail(3u);
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    *v12 = 0LL;
    v12[1] = 0LL;
    USBPORT_TxReleaseLock((__int64)v4, 0LL, v7);
    USBPORT_Core_CompleteAbortRequest(v4, v10, -1073741536);
  }
  else
  {
    if ( *(_QWORD *)(v9 + 40) )
    {
      v15 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = 0LL;
      *(_DWORD *)v15 = 843282529;
      *(_QWORD *)(v15 + 8) = Irp;
    }
    USBPORT_TxReleaseLock((__int64)v4, 0LL, v7);
  }
}
