/*
 * XREFs of USBPORT_Core_iCompleteTransfer @ 0x180010140
 * Callers:
 *     USBPORT_Core_iMapTransfer @ 0x180001A90 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x180003F98 (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1800057A0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x180009CC0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORTSVC_CompleteTransfer @ 0x18000FD90 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1800107C0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x180015E80 (USBPORTSVC_CompleteIsoTransfer.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x180003F98 (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x180004CC0 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180022B20 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180024ADC (USBPORT_IsLinked.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Core_iCompleteTransfer(__int64 a1, int a2, ULONG_PTR a3, int a4, int a5, int a6)
{
  ULONG_PTR v6; // rsi
  ULONG_PTR v9; // rax
  ULONG_PTR v10; // r15
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  ULONG_PTR v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 *v26; // r9
  BOOLEAN v27; // r12
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  _QWORD *v31; // rbx
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  BOOLEAN inserted; // al
  ULONG_PTR v37; // rdi
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+30h] [rbp-58h] BYREF

  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  if ( *(_DWORD *)(a3 + 52) == 2 )
  {
    USBPORT_Split_iCompleteChildTransfer(a1, a2, a3, a4, a5, a6);
    return;
  }
  v9 = *(_QWORD *)(a3 + 440);
  if ( *(_DWORD *)(v9 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v9, 0x66725045uLL, 0LL);
  v10 = *(_QWORD *)(v9 + 24);
  if ( *(_DWORD *)(v10 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x50456368uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v11 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v11 = 812929908;
    *(_QWORD *)(v11 + 8) = a3;
    *(_QWORD *)(v11 + 16) = a5;
    *(_QWORD *)(v11 + 24) = a6;
  }
  v12 = *(_DWORD **)(a1 + 64);
  if ( *v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v13 = *(_DWORD *)(a3 + 112);
  if ( v13 == 4 || v13 == 1 )
  {
    if ( a6 != 1 && a6 != 4 )
      --v12[1092];
  }
  else if ( a6 == 1 || a6 == 4 )
  {
    ++v12[1092];
  }
  v14 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v14;
  v14 *= 2LL;
  *(_DWORD *)(a3 + 8 * v14 + 620) = a5;
  *(_DWORD *)(a3 + 8 * v14 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v14 + 628) = a6;
  *(_DWORD *)(a3 + 112) = a6;
  *(_DWORD *)(a3 + 200) = a4;
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 812937315;
    *(_QWORD *)(v16 + 8) = a4;
    *(_QWORD *)(v16 + 16) = v10;
    *(_QWORD *)(v16 + 24) = a3;
  }
  v17 = v6 + 3000;
  if ( *(_DWORD *)(v17 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x63706458uLL, 0LL);
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 828994392;
    *(_QWORD *)(v19 + 8) = v17;
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_QWORD *)(v19 + 24) = 0LL;
  }
  v20 = *(int *)(v17 + 316);
  switch ( (_DWORD)v20 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
        && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(v17 + 88), 0LL, 0LL);
        v37 = *(_QWORD *)(a1 + 64);
        v27 = inserted;
        USBPORT_AssertSig(v37);
        ++*(_DWORD *)(v37 + 6080);
      }
      else
      {
        v27 = KeInsertQueueDpc((PRKDPC)(v17 + 24), 0LL, 0LL);
      }
      if ( v27 )
      {
        v28 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v28 + 40) )
        {
          v29 = *(_QWORD *)(v28 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
          *(_DWORD *)v29 = 812929912;
          *(_QWORD *)(v29 + 8) = v17;
          *(_QWORD *)(v29 + 16) = 7LL;
          *(_QWORD *)(v29 + 24) = 2LL;
        }
        v30 = ((unsigned __int8)*(_DWORD *)(v17 + 320) + 1) & 7;
        *(_DWORD *)(v17 + 320) = v30;
        v30 *= 2LL;
        *(_DWORD *)(v17 + 8 * v30 + 324) = 7;
        *(_DWORD *)(v17 + 8 * v30 + 328) = *(_DWORD *)(v17 + 316);
        *(_DWORD *)(v17 + 8 * v30 + 332) = 2;
        *(_DWORD *)(v17 + 316) = 2;
      }
      else
      {
        USBPORT_Xdpc_iSetState(a1, v17, 9LL);
      }
      break;
    case 2:
      goto LABEL_22;
    case 3:
      v33 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v33 + 40) )
      {
        v34 = *(_QWORD *)(v33 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
        *(_DWORD *)v34 = 812929912;
        *(_QWORD *)(v34 + 8) = v17;
        *(_QWORD *)(v34 + 16) = 7LL;
        *(_QWORD *)(v34 + 24) = 4LL;
      }
      v35 = ((unsigned __int8)*(_DWORD *)(v17 + 320) + 1) & 7;
      *(_DWORD *)(v17 + 320) = v35;
      v35 *= 2LL;
      *(_DWORD *)(v17 + 8 * v35 + 324) = 7;
      *(_DWORD *)(v17 + 8 * v35 + 328) = *(_DWORD *)(v17 + 316);
      *(_DWORD *)(v17 + 8 * v35 + 332) = 4;
      *(_DWORD *)(v17 + 316) = 4;
      break;
    case 4:
    case 5:
    case 7:
LABEL_22:
      v21 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v21 + 40) )
      {
        v22 = *(_QWORD *)(v21 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
        *(_DWORD *)v22 = 812929912;
        *(_QWORD *)(v22 + 8) = v17;
        *(_QWORD *)(v22 + 16) = 7LL;
        *(_QWORD *)(v22 + 24) = v20;
      }
      v23 = ((unsigned __int8)*(_DWORD *)(v17 + 320) + 1) & 7;
      *(_DWORD *)(v17 + 320) = v23;
      v23 *= 2LL;
      *(_DWORD *)(v17 + 8 * v23 + 324) = 7;
      *(_DWORD *)(v17 + 8 * v23 + 328) = *(_DWORD *)(v17 + 316);
      *(_DWORD *)(v17 + 8 * v23 + 332) = v20;
      *(_DWORD *)(v17 + 316) = v20;
      if ( (_DWORD)v20 == 7 )
      {
        v24 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v24 + 40) )
        {
          v25 = *(_QWORD *)(v24 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
          *(_DWORD *)v25 = 846484344;
          *(_QWORD *)(v25 + 8) = v17;
          *(_QWORD *)(v25 + 16) = 7LL;
          *(_QWORD *)(v25 + 24) = v17 + 240;
        }
        if ( (unsigned __int8)USBPORT_IsLinked(v17 + 240) )
          USBPORT_Core_DecIoRequestCount(a1, v26, 1);
      }
      break;
  }
  if ( (*(_DWORD *)(a3 + 108) & 1) != 0 && (*(_DWORD *)(v10 + 32) & 0x1000) != 0 )
  {
    v31 = (_QWORD *)(a3 + 312);
    v32 = *(_QWORD **)(v10 + 384);
    if ( *v32 != v10 + 376 )
      __fastfail(3u);
    v31[1] = v32;
    *v31 = v10 + 376;
    *v32 = v31;
    *(_QWORD *)(v10 + 384) = v31;
    USBPORT_iSetGlobalEndpointState(a1, v10, 21LL);
  }
}
