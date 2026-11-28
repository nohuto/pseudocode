/*
 * XREFs of USBPORT_Core_iInsertPriorityTransfer @ 0x180014530
 * Callers:
 *     USBPORT_Core_LockInsertPriorityTransfer @ 0x18001442C (USBPORT_Core_LockInsertPriorityTransfer.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1800151F0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180022B20 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180024ADC (USBPORT_IsLinked.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

LONG __fastcall USBPORT_Core_iInsertPriorityTransfer(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  ULONG_PTR v4; // rax
  __int64 v5; // rcx
  ULONG_PTR v6; // rax
  ULONG_PTR v7; // r10
  __int64 v8; // r9
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  ULONG_PTR v14; // rax
  __int64 v15; // rcx
  ULONG_PTR v16; // rax
  signed __int32 v17; // edx
  __int64 v18; // rcx
  LONG result; // eax
  ULONG_PTR v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 *v29; // rdx
  BOOLEAN v30; // r14
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  BOOLEAN inserted; // al
  ULONG_PTR v38; // rbx
  ULONG_PTR v39; // [rsp+30h] [rbp-48h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+38h] [rbp-40h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v39 = a2;
  v4 = a2;
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v4 = v39;
    v5 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v5 = 812740169;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = v4;
  }
  if ( *(_DWORD *)(a2 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x43787254uLL, 0LL);
  v6 = *(_QWORD *)(a2 + 440);
  if ( *(_DWORD *)(v6 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x66725045uLL, 0LL);
  v7 = *(_QWORD *)(v6 + 24);
  if ( *(_DWORD *)(v7 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x50456368uLL, 0LL);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 812929908;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = 23LL;
    *(_QWORD *)(v9 + 24) = 1LL;
  }
  v10 = *(_DWORD **)(a1 + 64);
  if ( *v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v11 = *(_DWORD *)(a2 + 112);
  if ( v11 != 4 && v11 != 1 )
    ++v10[1092];
  v12 = ((unsigned __int8)*(_DWORD *)(a2 + 616) + 1) & 0xF;
  *(_DWORD *)(a2 + 616) = v12;
  v12 *= 2LL;
  *(_DWORD *)(a2 + 8 * v12 + 620) = 23;
  *(_DWORD *)(a2 + 8 * v12 + 624) = *(_DWORD *)(a2 + 112);
  *(_DWORD *)(a2 + 8 * v12 + 628) = 1;
  *(_DWORD *)(a2 + 112) = 1;
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = v39;
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v15 = 829517385;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 16) = v7;
    *(_QWORD *)(v15 + 24) = v14;
  }
  v16 = v39;
  v17 = _InterlockedIncrement((volatile signed __int32 *)(v2 + 5256));
  *(_DWORD *)(v39 + 360) = v17;
  *(_DWORD *)(v16 + 456) = v17;
  *(_DWORD *)(v16 + 200) = 0x40000000;
  v18 = *(_QWORD *)(v16 + 232);
  if ( v18 )
    *(_DWORD *)(v18 + 4) = 0x40000000;
  USBPORT_Core_iInsertPriorityTransferDirect(a1, &v39, v2 + 4432);
  result = KeResetEvent((PRKEVENT)(v2 + 4448));
  v20 = v2 + 3456;
  if ( *(_DWORD *)(v2 + 3472) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v2 + 3456, 0x63706458uLL, 0LL);
  v21 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v21 + 40) )
  {
    result = _InterlockedDecrement((volatile signed __int32 *)(v21 + 24));
    v22 = *(_QWORD *)(v21 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v21 + 32));
    *(_DWORD *)v22 = 828994392;
    *(_QWORD *)(v22 + 8) = v20;
    *(_QWORD *)(v22 + 16) = 0LL;
    *(_QWORD *)(v22 + 24) = 0LL;
  }
  v23 = *(int *)(v2 + 3772);
  switch ( (_DWORD)v23 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
        && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(v2 + 3544), 0LL, 0LL);
        v38 = *(_QWORD *)(a1 + 64);
        v30 = inserted;
        USBPORT_AssertSig(v38);
        ++*(_DWORD *)(v38 + 6080);
      }
      else
      {
        v30 = KeInsertQueueDpc((PRKDPC)(v2 + 3480), 0LL, 0LL);
      }
      if ( v30 )
      {
        v31 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v31 + 40) )
        {
          v32 = *(_QWORD *)(v31 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
          *(_DWORD *)v32 = 812929912;
          *(_QWORD *)(v32 + 8) = v20;
          *(_QWORD *)(v32 + 16) = 7LL;
          *(_QWORD *)(v32 + 24) = 2LL;
        }
        v33 = ((unsigned __int8)*(_DWORD *)(v20 + 320) + 1) & 7;
        *(_DWORD *)(v20 + 320) = v33;
        v33 *= 2LL;
        *(_DWORD *)(v20 + 8 * v33 + 324) = 7;
        result = *(_DWORD *)(v20 + 316);
        *(_DWORD *)(v20 + 8 * v33 + 328) = result;
        *(_DWORD *)(v20 + 8 * v33 + 332) = 2;
        *(_DWORD *)(v20 + 316) = 2;
      }
      else
      {
        return USBPORT_Xdpc_iSetState(a1, v20, 9LL);
      }
      break;
    case 2:
LABEL_24:
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 812929912;
        *(_QWORD *)(v25 + 8) = v20;
        *(_QWORD *)(v25 + 16) = 7LL;
        *(_QWORD *)(v25 + 24) = v23;
      }
      v26 = ((unsigned __int8)*(_DWORD *)(v2 + 3776) + 1) & 7;
      *(_DWORD *)(v2 + 3776) = v26;
      v26 *= 2LL;
      *(_DWORD *)(v20 + 8 * v26 + 324) = 7;
      result = *(_DWORD *)(v2 + 3772);
      *(_DWORD *)(v20 + 8 * v26 + 328) = result;
      *(_DWORD *)(v20 + 8 * v26 + 332) = v23;
      *(_DWORD *)(v2 + 3772) = v23;
      if ( (_DWORD)v23 == 7 )
      {
        v27 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v27 + 40) )
        {
          v28 = *(_QWORD *)(v27 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
          *(_DWORD *)v28 = 846484344;
          *(_QWORD *)(v28 + 8) = v20;
          *(_QWORD *)(v28 + 16) = 7LL;
          *(_QWORD *)(v28 + 24) = v2 + 3696;
        }
        result = USBPORT_IsLinked(v2 + 3696);
        if ( (_BYTE)result )
          return USBPORT_Core_DecIoRequestCount(a1, v29, 1);
      }
      return result;
    case 3:
      v34 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v34 + 40) )
      {
        v35 = *(_QWORD *)(v34 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
        *(_DWORD *)v35 = 812929912;
        *(_QWORD *)(v35 + 8) = v20;
        *(_QWORD *)(v35 + 16) = 7LL;
        *(_QWORD *)(v35 + 24) = 4LL;
      }
      v36 = ((unsigned __int8)*(_DWORD *)(v2 + 3776) + 1) & 7;
      *(_DWORD *)(v2 + 3776) = v36;
      v36 *= 2LL;
      *(_DWORD *)(v20 + 8 * v36 + 324) = 7;
      result = *(_DWORD *)(v2 + 3772);
      *(_DWORD *)(v20 + 8 * v36 + 328) = result;
      *(_DWORD *)(v20 + 8 * v36 + 332) = 4;
      *(_DWORD *)(v2 + 3772) = 4;
      break;
    case 4:
    case 5:
    case 7:
      goto LABEL_24;
    default:
      return result;
  }
  return result;
}
