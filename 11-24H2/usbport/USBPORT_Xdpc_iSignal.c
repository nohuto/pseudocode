/*
 * XREFs of USBPORT_Xdpc_iSignal @ 0x180001700
 * Callers:
 *     USBPORT_Core_iAbortEndpoint @ 0x1800012B8 (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Xdpc_Signal @ 0x1800015F8 (USBPORT_Xdpc_Signal.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001A90 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180002A50 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x180003F98 (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1800041D0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x180004CF0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x180007090 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x180009430 (USBPORT_Core_iClearTTBufferComplete.c)
 *     USBPORT_Core_iEndpointActive @ 0x180026454 (USBPORT_Core_iEndpointActive.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180022B20 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180024ADC (USBPORT_IsLinked.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Xdpc_iSignal(__int64 a1, ULONG_PTR a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  BOOLEAN v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  BOOLEAN inserted; // al
  ULONG_PTR v22; // rdi
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 828994392;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = *(int *)(a2 + 316);
  switch ( (_DWORD)v6 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
        && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
        v22 = *(_QWORD *)(a1 + 64);
        v14 = inserted;
        USBPORT_AssertSig(v22);
        ++*(_DWORD *)(v22 + 6080);
      }
      else
      {
        v14 = KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
      }
      if ( v14 )
      {
        v15 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v15 + 40) )
        {
          v16 = *(_QWORD *)(v15 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_DWORD *)v16 = 812929912;
          *(_QWORD *)(v16 + 8) = a2;
          *(_QWORD *)(v16 + 16) = 7LL;
          *(_QWORD *)(v16 + 24) = 2LL;
        }
        v17 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
        *(_DWORD *)(a2 + 320) = v17;
        v17 *= 2LL;
        *(_DWORD *)(a2 + 8 * v17 + 324) = 7;
        *(_DWORD *)(a2 + 8 * v17 + 328) = *(_DWORD *)(a2 + 316);
        *(_DWORD *)(a2 + 8 * v17 + 332) = 2;
        *(_DWORD *)(a2 + 316) = 2;
      }
      else
      {
        USBPORT_Xdpc_iSetState(a1, a2, 9LL);
      }
      break;
    case 2:
LABEL_10:
      v7 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v7 + 40) )
      {
        v8 = *(_QWORD *)(v7 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
        *(_DWORD *)v8 = 812929912;
        *(_QWORD *)(v8 + 8) = a2;
        *(_QWORD *)(v8 + 16) = 7LL;
        *(_QWORD *)(v8 + 24) = v6;
      }
      v9 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v9;
      v9 *= 2LL;
      *(_DWORD *)(a2 + 8 * v9 + 324) = 7;
      *(_DWORD *)(a2 + 8 * v9 + 328) = *(_DWORD *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v9 + 332) = v6;
      *(_DWORD *)(a2 + 316) = v6;
      if ( (_DWORD)v6 == 7 )
      {
        v10 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v10 + 40) )
        {
          v11 = *(_QWORD *)(v10 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
          *(_DWORD *)v11 = 846484344;
          *(_QWORD *)(v11 + 8) = a2;
          *(_QWORD *)(v11 + 16) = 7LL;
          *(_QWORD *)(v11 + 24) = a2 + 240;
        }
        if ( (unsigned __int8)USBPORT_IsLinked(a2 + 240) )
        {
          LOBYTE(v13) = 1;
          USBPORT_Core_DecIoRequestCount(a1, v12, v13);
        }
      }
      return;
    case 3:
      v18 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v19 = 812929912;
        *(_QWORD *)(v19 + 8) = a2;
        *(_QWORD *)(v19 + 16) = 7LL;
        *(_QWORD *)(v19 + 24) = 4LL;
      }
      v20 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v20;
      v20 *= 2LL;
      *(_DWORD *)(a2 + 8 * v20 + 324) = 7;
      *(_DWORD *)(a2 + 8 * v20 + 328) = *(_DWORD *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v20 + 332) = 4;
      *(_DWORD *)(a2 + 316) = 4;
      break;
    case 4:
    case 5:
    case 7:
      goto LABEL_10;
    default:
      return;
  }
}
