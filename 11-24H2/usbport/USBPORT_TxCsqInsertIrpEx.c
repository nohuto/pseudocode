/*
 * XREFs of USBPORT_TxCsqInsertIrpEx @ 0x180014B30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1800151F0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180022B20 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180024ADC (USBPORT_IsLinked.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_TxCsqInsertIrpEx(struct _IO_CSQ *Csq, PIRP Irp, _DWORD *InsertContext)
{
  void (__fastcall **p_CsqAcquireLock)(_IO_CSQ *, unsigned __int8 *); // r10
  __int64 v5; // rdx
  __int64 v6; // rcx
  char **v7; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v9; // rsi
  ULONG_PTR v10; // rbx
  __int64 v11; // rcx
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // r10
  __int64 v14; // r9
  __int64 v15; // rcx
  _DWORD *v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rcx
  signed __int32 v21; // edx
  __int64 v22; // rax
  ULONG_PTR v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 *v32; // rdx
  BOOLEAN v33; // r14
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  BOOLEAN inserted; // al
  ULONG_PTR v42; // rbx
  _DWORD *v43; // [rsp+30h] [rbp-58h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+38h] [rbp-50h] BYREF

  p_CsqAcquireLock = &Csq[-13].CsqAcquireLock;
  if ( LODWORD(Csq[-13].CsqAcquireLock) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)&Csq[-13].CsqAcquireLock, 0x4F444648uLL, 0LL);
  v5 = *((_QWORD *)p_CsqAcquireLock[2] + 8);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 810121300;
    *(_QWORD *)(v6 + 8) = Irp;
    *(_QWORD *)(v6 + 16) = InsertContext;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  if ( InsertContext[12] != 1131967060 )
    goto LABEL_49;
  v7 = (char **)p_CsqAcquireLock[109];
  if ( *v7 != (char *)(p_CsqAcquireLock + 108) )
    __fastfail(3u);
  *(_QWORD *)InsertContext = p_CsqAcquireLock + 108;
  *((_QWORD *)InsertContext + 1) = v7;
  *v7 = (char *)InsertContext;
  p_CsqAcquireLock[109] = (void (__fastcall *)(_IO_CSQ *, unsigned __int8 *))InsertContext;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v43 = InsertContext;
  CurrentStackLocation->Control |= 1u;
  Irp->IoStatus.Status = 259;
  InsertContext[54] = 5;
  v9 = (__int64)p_CsqAcquireLock[2];
  v10 = *(_QWORD *)(v9 + 64);
  if ( *(_DWORD *)v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 812740169;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = InsertContext;
  }
  if ( InsertContext[12] != 1131967060 )
LABEL_49:
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)InsertContext, 0x43787254uLL, 0LL);
  v12 = *((_QWORD *)InsertContext + 55);
  if ( *(_DWORD *)(v12 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x66725045uLL, 0LL);
  v13 = *(_QWORD *)(v12 + 24);
  if ( *(_DWORD *)(v13 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x50456368uLL, 0LL);
  v14 = *(_QWORD *)(v9 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 812929908;
    *(_QWORD *)(v15 + 8) = InsertContext;
    *(_QWORD *)(v15 + 16) = 23LL;
    *(_QWORD *)(v15 + 24) = 1LL;
  }
  v16 = *(_DWORD **)(v9 + 64);
  if ( *v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v9 + 64), 0x4F444648uLL, 0LL);
  v17 = InsertContext[28];
  if ( v17 != 4 && v17 != 1 )
    ++v16[1092];
  v18 = ((unsigned __int8)InsertContext[154] + 1) & 0xF;
  InsertContext[154] = v18;
  v18 *= 2LL;
  InsertContext[2 * v18 + 155] = 23;
  InsertContext[2 * v18 + 156] = InsertContext[28];
  InsertContext[2 * v18 + 157] = 1;
  InsertContext[28] = 1;
  v19 = *(_QWORD *)(v9 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 829517385;
    *(_QWORD *)(v20 + 8) = 0LL;
    *(_QWORD *)(v20 + 16) = v13;
    *(_QWORD *)(v20 + 24) = InsertContext;
  }
  v21 = _InterlockedIncrement((volatile signed __int32 *)(v10 + 5256));
  InsertContext[90] = v21;
  InsertContext[114] = v21;
  InsertContext[50] = 0x40000000;
  v22 = *((_QWORD *)InsertContext + 29);
  if ( v22 )
    *(_DWORD *)(v22 + 4) = 0x40000000;
  USBPORT_Core_iInsertPriorityTransferDirect(v9, &v43, v10 + 4432);
  KeResetEvent((PRKEVENT)(v10 + 4448));
  v23 = v10 + 3456;
  if ( *(_DWORD *)(v10 + 3472) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v10 + 3456, 0x63706458uLL, 0LL);
  v24 = *(_QWORD *)(v9 + 64);
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v25 = 828994392;
    *(_QWORD *)(v25 + 8) = v23;
    *(_QWORD *)(v25 + 16) = 0LL;
    *(_QWORD *)(v25 + 24) = 0LL;
  }
  v26 = *(int *)(v10 + 3772);
  switch ( (_DWORD)v26 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
        && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(v10 + 3544), 0LL, 0LL);
        v42 = *(_QWORD *)(v9 + 64);
        v33 = inserted;
        USBPORT_AssertSig(v42);
        ++*(_DWORD *)(v42 + 6080);
      }
      else
      {
        v33 = KeInsertQueueDpc((PRKDPC)(v10 + 3480), 0LL, 0LL);
      }
      if ( v33 )
      {
        v34 = *(_QWORD *)(v9 + 64);
        if ( *(_QWORD *)(v34 + 40) )
        {
          v35 = *(_QWORD *)(v34 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
          *(_DWORD *)v35 = 812929912;
          *(_QWORD *)(v35 + 8) = v23;
          *(_QWORD *)(v35 + 16) = 7LL;
          *(_QWORD *)(v35 + 24) = 2LL;
        }
        v36 = ((unsigned __int8)*(_DWORD *)(v23 + 320) + 1) & 7;
        *(_DWORD *)(v23 + 320) = v36;
        v36 *= 2LL;
        *(_DWORD *)(v23 + 8 * v36 + 324) = 7;
        *(_DWORD *)(v23 + 8 * v36 + 328) = *(_DWORD *)(v23 + 316);
        *(_DWORD *)(v23 + 8 * v36 + 332) = 2;
        *(_DWORD *)(v23 + 316) = 2;
      }
      else
      {
        USBPORT_Xdpc_iSetState(v9, v23, 9LL);
      }
      break;
    case 2:
LABEL_29:
      v27 = *(_QWORD *)(v9 + 64);
      if ( *(_QWORD *)(v27 + 40) )
      {
        v28 = *(_QWORD *)(v27 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
        *(_DWORD *)v28 = 812929912;
        *(_QWORD *)(v28 + 8) = v23;
        *(_QWORD *)(v28 + 16) = 7LL;
        *(_QWORD *)(v28 + 24) = v26;
      }
      v29 = ((unsigned __int8)*(_DWORD *)(v10 + 3776) + 1) & 7;
      *(_DWORD *)(v10 + 3776) = v29;
      v29 *= 2LL;
      *(_DWORD *)(v23 + 8 * v29 + 324) = 7;
      *(_DWORD *)(v23 + 8 * v29 + 328) = *(_DWORD *)(v10 + 3772);
      *(_DWORD *)(v23 + 8 * v29 + 332) = v26;
      *(_DWORD *)(v10 + 3772) = v26;
      if ( (_DWORD)v26 == 7 )
      {
        v30 = *(_QWORD *)(v9 + 64);
        if ( *(_QWORD *)(v30 + 40) )
        {
          v31 = *(_QWORD *)(v30 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
          *(_DWORD *)v31 = 846484344;
          *(_QWORD *)(v31 + 8) = v23;
          *(_QWORD *)(v31 + 16) = 7LL;
          *(_QWORD *)(v31 + 24) = v10 + 3696;
        }
        if ( (unsigned __int8)USBPORT_IsLinked(v10 + 3696) )
          USBPORT_Core_DecIoRequestCount(v9, v32, 1);
      }
      return 0LL;
    case 3:
      v38 = *(_QWORD *)(v9 + 64);
      if ( *(_QWORD *)(v38 + 40) )
      {
        v39 = *(_QWORD *)(v38 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
        *(_DWORD *)v39 = 812929912;
        *(_QWORD *)(v39 + 8) = v23;
        *(_QWORD *)(v39 + 16) = 7LL;
        *(_QWORD *)(v39 + 24) = 4LL;
      }
      v40 = ((unsigned __int8)*(_DWORD *)(v10 + 3776) + 1) & 7;
      *(_DWORD *)(v10 + 3776) = v40;
      v40 *= 2LL;
      *(_DWORD *)(v23 + 8 * v40 + 324) = 7;
      *(_DWORD *)(v23 + 8 * v40 + 328) = *(_DWORD *)(v10 + 3772);
      *(_DWORD *)(v23 + 8 * v40 + 332) = 4;
      *(_DWORD *)(v10 + 3772) = 4;
      break;
    case 4:
    case 5:
    case 7:
      goto LABEL_29;
    default:
      return 0LL;
  }
  return 0LL;
}
