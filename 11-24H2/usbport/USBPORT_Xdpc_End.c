/*
 * XREFs of USBPORT_Xdpc_End @ 0x180003A90
 * Callers:
 *     USBPORT_Core_iMapTransfer @ 0x180001A90 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180002A50 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1800041D0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x180004CF0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x180007090 (USBPORT_Core_UsbDoneDpc_Worker.c)
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x18000B1B0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180022B20 (USBPORT_Xdpc_iSetState.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Xdpc_End(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rdi
  KIRQL v7; // al
  KIRQL v8; // r14
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // ecx
  __int64 v18; // rcx
  BOOLEAN v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  BOOLEAN inserted; // al
  ULONG_PTR v28; // rdi
  __int64 v29; // rcx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v5 = 811888248;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = a1;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4608));
  *(_DWORD *)(v6 + 4616) = 1;
  v8 = v7;
  v9 = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 296) = 1;
  *(_QWORD *)(a2 + 232) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( v9 == 3 )
  {
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 946105976;
      *(_QWORD *)(v11 + 8) = a2;
      *(_QWORD *)(v11 + 16) = a1;
      *(_QWORD *)(v11 + 24) = 0LL;
    }
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 812929912;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = 6LL;
      *(_QWORD *)(v13 + 24) = 1LL;
    }
    v14 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
    *(_DWORD *)(a2 + 320) = v14;
    v14 *= 2LL;
    *(_DWORD *)(a2 + 8 * v14 + 324) = 6;
    *(_DWORD *)(a2 + 8 * v14 + 328) = *(_DWORD *)(a2 + 316);
    *(_DWORD *)(a2 + 8 * v14 + 332) = 1;
    *(_DWORD *)(a2 + 316) = 1;
    *(_DWORD *)(a2 + 296) = 0;
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
LABEL_11:
    *(_DWORD *)(v15 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 4608), v8);
    return;
  }
  v16 = *(_QWORD *)(a1 + 64);
  v17 = v9 - 4;
  if ( !v17 )
  {
    if ( *(_QWORD *)(v16 + 40) )
    {
      v18 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v18 = 845442680;
      *(_QWORD *)(v18 + 8) = a2;
      *(_QWORD *)(v18 + 16) = a1;
      *(_QWORD *)(v18 + 24) = 0LL;
    }
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
      && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
      inserted = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
      v28 = *(_QWORD *)(a1 + 64);
      v19 = inserted;
      USBPORT_AssertSig(v28);
      ++*(_DWORD *)(v28 + 6080);
    }
    else
    {
      v19 = KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
    }
    v20 = *(_QWORD *)(a1 + 64);
    if ( v19 )
    {
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 878997112;
        *(_QWORD *)(v21 + 8) = a2;
        *(_QWORD *)(v21 + 16) = a1;
        *(_QWORD *)(v21 + 24) = 0LL;
      }
      v22 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v23 = 812929912;
        *(_QWORD *)(v23 + 8) = a2;
        *(_QWORD *)(v23 + 16) = 6LL;
        *(_QWORD *)(v23 + 24) = 2LL;
      }
      v24 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v24;
      v24 *= 2LL;
      *(_DWORD *)(a2 + 8 * v24 + 324) = 6;
      *(_DWORD *)(a2 + 8 * v24 + 328) = *(_DWORD *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v24 + 332) = 2;
      *(_DWORD *)(a2 + 316) = 2;
    }
    else
    {
      if ( *(_QWORD *)(v20 + 40) )
      {
        v29 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v29 = 912551544;
        *(_QWORD *)(v29 + 8) = a2;
        *(_QWORD *)(v29 + 16) = a1;
        *(_QWORD *)(v29 + 24) = 0LL;
      }
      USBPORT_Xdpc_iSetState(a1, a2, 9LL);
    }
    *(_DWORD *)(a2 + 296) = 0;
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    goto LABEL_11;
  }
  if ( v17 == 1 )
  {
    if ( *(_QWORD *)(v16 + 40) )
    {
      v26 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v26 = 1097100920;
      *(_QWORD *)(v26 + 8) = a2;
      *(_QWORD *)(v26 + 16) = a1;
      *(_QWORD *)(v26 + 24) = 0LL;
    }
    USBPORT_Xdpc_iSetState(a1, a2, 6LL);
    USBPORT_TxReleaseLock(a1, a2, v8);
  }
  else
  {
    if ( *(_QWORD *)(v16 + 40) )
    {
      v25 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v25 = 1113878136;
      *(_QWORD *)(v25 + 8) = a2;
      *(_QWORD *)(v25 + 16) = a1;
      *(_QWORD *)(v25 + 24) = *(int *)(a2 + 316);
    }
    USBPORT_TxReleaseLock(a1, a2, v7);
  }
}
