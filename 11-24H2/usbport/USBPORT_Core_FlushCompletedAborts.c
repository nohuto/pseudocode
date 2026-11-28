/*
 * XREFs of USBPORT_Core_FlushCompletedAborts @ 0x180003630
 * Callers:
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180002A50 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x180009790 (USBPORT_TxCsqCompleteCanceledIrp.c)
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x18000B1B0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x18000D094 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_TxAcquireLock @ 0x180016220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_ClearMiniDumpData @ 0x180018130 (USBPORT_ClearMiniDumpData.c)
 *     USBPORT_SetMiniDumpData @ 0x180024860 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_FlushCompletedAborts(_QWORD *Object, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rdi
  KIRQL v7; // al
  KIRQL v8; // dl
  _QWORD *v9; // r14
  _QWORD *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rcx
  ULONG_PTR v15; // rbp
  __int64 v16; // r8
  __int64 v17; // rcx
  ULONG_PTR v18; // r8
  PIRP v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR v22; // rbp
  KIRQL v23; // al
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx

  v3 = Object[8];
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v5 = 811691110;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = Object[8];
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4608));
  *(_DWORD *)(v6 + 4616) = 1;
  v8 = v7;
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  v9 = (_QWORD *)(v6 + 4536);
  while ( 1 )
  {
    v10 = (_QWORD *)*v9;
    if ( (_QWORD *)*v9 == v9 )
      break;
    if ( (_QWORD *)v10[1] != v9 || (v12 = *v10, *(_QWORD **)(*v10 + 8LL) != v10) )
      __fastfail(3u);
    *v9 = v12;
    *(_QWORD *)(v12 + 8) = v9;
    v13 = Object[8];
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 828468326;
      *(_QWORD *)(v14 + 8) = v10;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    v15 = (ULONG_PTR)(v10 - 4);
    if ( *((_DWORD *)v10 + 8) != 1483891297 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v10 - 4), 0x58726261uLL, 0LL);
    *v10 = 0LL;
    v10[1] = 0LL;
    v16 = Object[8];
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 845245542;
      *(_QWORD *)(v17 + 8) = v15;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = 0LL;
    }
    *(_DWORD *)(v15 + 172) = 1;
    if ( a2 )
      *(_DWORD *)(a2 + 296) = 0;
    v18 = Object[8];
    if ( *(_DWORD *)v18 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v18, 0x4F444648uLL, 0LL);
    *(_DWORD *)(v18 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 4608), v8);
    if ( *(_QWORD *)(v15 + 80) )
    {
      USBPORT_SetMiniDumpData(Object);
      v19 = IoCsqRemoveIrp((PIO_CSQ)(v6 + 880), (PIO_CSQ_IRP_CONTEXT)(v15 + 128));
      USBPORT_ClearMiniDumpData(Object);
    }
    else
    {
      v19 = 0LL;
    }
    if ( !*(_QWORD *)(v15 + 80) || v19 )
    {
      v20 = Object[8];
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 862022758;
        *(_QWORD *)(v21 + 8) = v15;
        *(_QWORD *)(v21 + 16) = v19;
        *(_QWORD *)(v21 + 24) = *(_QWORD *)(v15 + 80);
      }
      USBPORT_Core_CompleteAbortRequest(Object, v15);
      v22 = Object[8];
      if ( *(_DWORD *)v22 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v22, 0x4F444648uLL, 0LL);
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v22 + 4608));
      *(_DWORD *)(v22 + 4616) = 1;
      v8 = v23;
      if ( a2 )
        *(_DWORD *)(a2 + 296) = 1;
    }
    else
    {
      v8 = USBPORT_TxAcquireLock(Object, a2);
      *(_DWORD *)(v15 + 172) = 0;
      v24 = Object[8];
      if ( *(_DWORD *)(v15 + 168) )
      {
        if ( *(_QWORD *)(v24 + 40) )
        {
          v26 = *(_QWORD *)(v24 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
          *(_DWORD *)v26 = 895577190;
          *(_QWORD *)(v26 + 8) = v15;
          *(_QWORD *)(v26 + 16) = 0LL;
          *(_QWORD *)(v26 + 24) = 0LL;
        }
      }
      else
      {
        if ( *(_QWORD *)(v24 + 40) )
        {
          v25 = *(_QWORD *)(v24 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
          *(_DWORD *)v25 = 878799974;
          *(_QWORD *)(v25 + 8) = v15;
          *(_QWORD *)(v25 + 16) = 0LL;
          *(_QWORD *)(v25 + 24) = 0LL;
        }
        USBPORT_TxReleaseLock(Object, a2, v8);
        USBPORT_Core_CompleteAbortRequest(Object, v15);
        v8 = USBPORT_TxAcquireLock(Object, a2);
      }
    }
  }
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  v11 = Object[8];
  if ( *(_DWORD *)v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v11 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 4608), v8);
}
