/*
 * XREFs of KiExpireTimer2
 * Callers:
 *     KiTimer2Expiration
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceTimedEvent
 *     ExpHpGCTimerCallback
 *     KeBugCheckEx
 *     KeInsertQueueDpc
 *     KiFinalizeTimer2Disablement
 *     KiHvEnlightenedGuestPriorityKick
 *     KiInsertQueueInternal
 *     KiInsertTimer2WithCollectionLockHeld
 *     KiProcessThreadWaitList
 *     KiTryUnwaitThread
 *     KiUpdateTimer2Collections
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PsTimerResolutionActive
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KiExpireTimer2(__int64 Timer, struct _KPRCB *a2, ULONGLONG a3, unsigned __int64 *a4)
{
  _KTHREAD *CurrentThread; // rsi
  char *v5; // rdi
  ULONGLONG InterruptTimePrecise; // r10
  int v9; // r15d
  __int64 v10; // r14
  _QWORD *v11; // rdi
  char v12; // al
  _QWORD *v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rdx
  char v16; // cl
  bool v17; // zf
  unsigned __int64 v18; // r9
  unsigned int CombinedApcDisable; // r14d
  __int64 v20; // rdi
  char PreviousMode; // r12
  unsigned __int64 v22; // rdi
  int v23; // r15d
  signed __int32 v24; // edx
  signed __int32 v25; // ecx
  signed __int32 v26; // eax
  signed __int32 v27; // r8d
  char v28; // r15
  unsigned __int64 *v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 *v31; // rcx
  PVOID v32; // rdx
  unsigned __int64 *v33; // rcx
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  char v36; // cl
  unsigned __int64 v37; // r11
  char v38; // r14
  __int64 v39; // rax
  __int64 v40; // rax
  unsigned __int64 v41; // rax
  char inserted; // di
  _QWORD *v43; // rdx
  __int64 v44; // r8
  _QWORD *v45; // rcx
  char v46; // al
  char v47; // al
  char v48; // al
  unsigned __int64 v49; // rcx
  __int64 v50; // rax
  char v51; // cl
  unsigned __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  unsigned __int64 v55; // rcx
  __int64 v56; // rax
  __int64 result; // rax
  char v58; // cl
  char v59; // r8
  char v60; // cl
  char v61; // dl
  char v62; // cl
  signed __int32 v63; // ecx
  int v64; // r15d
  unsigned int v65; // edx
  signed __int32 v66; // eax
  signed __int32 v67; // ecx
  char v68; // al
  char v69; // [rsp+30h] [rbp-59h]
  bool v70; // [rsp+31h] [rbp-58h] BYREF
  char v71; // [rsp+32h] [rbp-57h]
  char v72[5]; // [rsp+33h] [rbp-56h] BYREF
  PVOID Context; // [rsp+38h] [rbp-51h]
  unsigned __int64 *v74; // [rsp+40h] [rbp-49h]
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-41h] BYREF
  __int64 v76; // [rsp+50h] [rbp-39h] BYREF
  __int64 v77; // [rsp+58h] [rbp-31h]
  __int64 v78; // [rsp+60h] [rbp-29h]
  __int64 v79; // [rsp+68h] [rbp-21h]
  unsigned __int64 v80; // [rsp+70h] [rbp-19h]
  __int64 v81; // [rsp+78h] [rbp-11h]
  __int64 v82; // [rsp+80h] [rbp-9h]
  _OWORD v83[2]; // [rsp+88h] [rbp-1h] BYREF

  CurrentThread = a2->CurrentThread;
  v5 = (char *)(Timer + 129);
  v74 = a4;
  InterruptTimePrecise = a3;
  v76 = 0LL;
  v77 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v9 = 0;
  v81 = 0LL;
  v82 = 0LL;
  memset(v83, 0, sizeof(v83));
  PerformanceCounter.QuadPart = 0LL;
  v72[0] = 0;
  v71 = 0;
  v78 = 0LL;
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    v76 = *(_QWORD *)(Timer + 72);
    v77 = *(_QWORD *)(Timer + 80);
    v78 = *(_QWORD *)(Timer + 88);
    v71 = *v5;
    v69 = 1;
  }
  else
  {
    v69 = 0;
  }
  if ( *(_QWORD *)(Timer + 88) && (*(_BYTE *)(Timer + 1) & 0x20) == 0 )
  {
    if ( (*v5 & 4) != 0 )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    v36 = *v5;
    v37 = InterruptTimePrecise + *(_QWORD *)(Timer + 88);
    if ( v37 < InterruptTimePrecise || v37 == -1LL )
    {
      v38 = 1;
      v37 = -2LL;
    }
    else
    {
      v38 = 0;
    }
    if ( (v36 & 0x2E) == 0 )
    {
      if ( KiGlobalTimerResolutionRequests )
      {
        if ( (v36 & 0x10) == 0 )
        {
          *(_BYTE *)(Timer + 129) = v36 | 0x10;
LABEL_38:
          KiUpdateTimer2Collections((_BYTE *)Timer);
        }
      }
      else
      {
        v43 = *(_QWORD **)(Timer + 8);
        v44 = Timer + 8;
        while ( v43 != (_QWORD *)v44 )
        {
          v45 = v43;
          v43 = (_QWORD *)*v43;
          v46 = *((_BYTE *)v45 + 16);
          if ( (!v46 || v46 == 1) && PsTimerResolutionActive(*(_QWORD *)(v45[3] + 544LL)) )
          {
            v47 = *(_BYTE *)(Timer + 129);
            if ( (v47 & 0x10) != 0 )
            {
              goto LABEL_39;
            }
            v48 = v47 | 0x10;
            goto LABEL_58;
          }
        }
        v68 = *(_BYTE *)(Timer + 129);
        if ( (v68 & 0x10) != 0 )
        {
          v48 = v68 & 0xEF;
LABEL_58:
          *(_BYTE *)(Timer + 129) = v48;
          goto LABEL_38;
        }
      }
    }
LABEL_39:
    v39 = *(_QWORD *)(Timer + 80);
    if ( v39 != -1 )
    {
      v40 = v39 - *(_QWORD *)(Timer + 72);
      if ( v40 )
      {
        v49 = v40 + InterruptTimePrecise;
        if ( v40 + InterruptTimePrecise < InterruptTimePrecise || v49 == -1LL )
        {
          v49 = -2LL;
        }
        v41 = v49 + *(_QWORD *)(Timer + 88);
        if ( v41 < v49 || v41 == -1LL )
        {
          v41 = -2LL;
        }
      }
      else
      {
        v41 = v37;
      }
      *(_QWORD *)(Timer + 80) = v41;
    }
    *(_QWORD *)(Timer + 72) = v37;
    while ( 1 )
    {
      v70 = 0;
      KxAcquireSpinLock(&KiTimer2CollectionLock);
      inserted = KiInsertTimer2WithCollectionLockHeld(Timer, 0, v72, &v70);
      KxReleaseSpinLock((volatile signed __int64 *)&KiTimer2CollectionLock);
      if ( v70 )
      {
        KiHvEnlightenedGuestPriorityKick(
          KeGetCurrentPrcb(),
          (struct _KPRCB *)KiProcessorBlock[(unsigned int)KiClockTimerOwner],
          KiVpThreadSystemWorkPriority);
      }
      if ( inserted )
      {
        break;
      }
      if ( v38 )
      {
        goto LABEL_4;
      }
      v52 = *(_QWORD *)(Timer + 72);
      v53 = *(_QWORD *)(Timer + 88);
      v54 = v52 + v53;
      if ( v52 + v53 < v52 || v54 == -1 )
      {
        v38 = 1;
        v54 = -2LL;
      }
      *(_QWORD *)(Timer + 72) = v54;
      v55 = *(_QWORD *)(Timer + 80);
      if ( v55 != -1LL )
      {
        v56 = v55 + v53;
        if ( v55 + v53 < v55 || v56 == -1 )
        {
          v56 = -2LL;
        }
        *(_QWORD *)(Timer + 80) = v56;
      }
    }
    v9 = 1;
  }
LABEL_4:
  v10 = Timer + 8;
  v11 = *(_QWORD **)(Timer + 8);
  v12 = *(_BYTE *)Timer & 0x7F;
  *(_DWORD *)(Timer + 4) = 1;
  if ( v12 == 25 )
  {
    while ( v11 != (_QWORD *)v10 )
    {
      v13 = (_QWORD *)*v11;
      v14 = (__int64)v11;
      v11 = v13;
      v15 = *(_QWORD **)(v14 + 8);
      if ( v13[1] != v14 || *v15 != v14 )
      {
        __fastfail(3u);
      }
      *v15 = v13;
      v13[1] = v15;
      v16 = *(_BYTE *)(v14 + 16);
      switch ( v16 )
      {
        case 1:
          if ( (unsigned __int8)KiTryUnwaitThread(a2, v14, *(unsigned __int16 *)(v14 + 18), 0LL) )
          {
            v17 = (*(_DWORD *)(Timer + 4))-- == 1;
            if ( v17 )
            {
              goto LABEL_12;
            }
          }
          break;
        case 2:
          *(_BYTE *)(v14 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v14 + 24), (__int64 *)v14);
          v17 = (*(_DWORD *)(Timer + 4))-- == 1;
          if ( v17 )
          {
            goto LABEL_12;
          }
          break;
        case 4:
          *(_BYTE *)(v14 + 17) = 5;
          *(_DWORD *)(Timer + 4) = 0;
          KeInsertQueueDpc(*(PRKDPC *)(v14 + 24), (PVOID)Timer, (PVOID)v14);
          break;
        default:
          KiTryUnwaitThread(a2, v14, 256LL, 0LL);
          break;
      }
    }
  }
  else
  {
    while ( v11 != (_QWORD *)v10 )
    {
      v50 = (__int64)v11;
      v11 = (_QWORD *)*v11;
      v51 = *(_BYTE *)(v50 + 16);
      switch ( v51 )
      {
        case 1:
          KiTryUnwaitThread(a2, v50, *(unsigned __int16 *)(v50 + 18), 0LL);
          break;
        case 2:
          *(_BYTE *)(v50 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v50 + 24), (__int64 *)v50);
          break;
        case 4:
          *(_BYTE *)(v50 + 17) = 5;
          *(_DWORD *)(Timer + 4) = 0;
          KeInsertQueueDpc(*(PRKDPC *)(v50 + 24), (PVOID)Timer, (PVOID)v50);
          break;
        default:
          KiTryUnwaitThread(a2, v50, 256LL, 0LL);
          break;
      }
    }
    *(_QWORD *)(Timer + 16) = Timer + 8;
    *(_QWORD *)(Timer + 8) = Timer + 8;
  }
LABEL_12:
  v18 = 0LL;
  CombinedApcDisable = CurrentThread->CombinedApcDisable;
  v20 = __ROL8__(KiWaitNever ^ *(_QWORD *)(Timer + 96), KiWaitNever);
  Context = 0LL;
  PreviousMode = CurrentThread->PreviousMode;
  v22 = KiWaitAlways ^ _byteswap_uint64(Timer ^ v20);
  if ( v22 )
  {
    v23 = (v9 | 0x10) << 8;
    v24 = *(_DWORD *)Timer;
    v25 = *(_DWORD *)Timer;
    Context = (PVOID)(KiWaitAlways ^ _byteswap_uint64(Timer ^ __ROL8__(
                                                                KiWaitNever ^ *(_QWORD *)(Timer + 104),
                                                                KiWaitNever)));
    v26 = _InterlockedCompareExchange((volatile signed __int32 *)Timer, v23 | v25 & 0xFFFFF07F, v24);
    if ( v24 != v26 )
    {
      do
      {
        v27 = v26;
        v26 = _InterlockedCompareExchange((volatile signed __int32 *)Timer, v23 | v26 & 0xFFFFF07F, v26);
      }
      while ( v27 != v26 );
    }
    if ( a2->DeferredReadyListHead.Next )
    {
      KiProcessThreadWaitList(a2, 1, 0, 2);
    }
    v28 = v69;
    if ( v69 )
    {
      EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v83, 0x40020000u);
    }
    v29 = v74;
    v30 = (*(_DWORD *)v74)++ & 0xF;
    v31 = &v29[2 * v30 + 2 + (unsigned int)v30];
    v32 = Context;
    *v31 = v22;
    v74 = v31;
    v31[1] = SharedUserData.TickCountQuad;
    v31[2] = 0LL;
    a2->DpcTimeCount = 0;
    a2->DpcRoutineActive = 1;
    if ( (void (__fastcall *)(PEX_TIMER, PVOID))v22 == ExpHpGCTimerCallback )
    {
      ExpHpGCTimerCallback((PEX_TIMER)Timer, v32);
    }
    else
    {
      guard_dispatch_icall_no_overrides(Timer);
    }
    v33 = v74;
    a2->DpcRoutineActive = 0;
    v33[2] = SharedUserData.TickCountQuad;
    _m_prefetchw((const void *)Timer);
    v34 = *(_DWORD *)Timer;
    do
    {
      v35 = v34;
      v34 = _InterlockedCompareExchange((volatile signed __int32 *)Timer, v34 & 0xFFFFEFFF, v34);
    }
    while ( v35 != v34 );
    if ( (v34 & 0x2F00) == 0x2000 )
    {
      KiFinalizeTimer2Disablement(Timer);
    }
    goto LABEL_25;
  }
  v63 = *(_DWORD *)Timer;
  v64 = v9 << 8;
  v65 = v64 | *(_DWORD *)Timer & 0xFFFFF07F;
  v66 = _InterlockedCompareExchange((volatile signed __int32 *)Timer, v65, *(_DWORD *)Timer);
  if ( v63 != v66 )
  {
    do
    {
      v67 = v66;
      v65 = v64 | v66 & 0xFFFFF07F;
      v66 = _InterlockedCompareExchange((volatile signed __int32 *)Timer, v65, v66);
    }
    while ( v67 != v66 );
  }
  if ( (v65 & 0x3F00) == 0x2000 )
  {
    KiFinalizeTimer2Disablement(Timer);
    v28 = v69;
LABEL_25:
    v18 = (unsigned __int64)Context;
    goto LABEL_26;
  }
  v28 = v69;
LABEL_26:
  if ( CombinedApcDisable != CurrentThread->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0xC7u, 5uLL, v22, CombinedApcDisable, CurrentThread->CombinedApcDisable);
  }
  result = CurrentThread->PreviousMode;
  if ( PreviousMode != (_BYTE)result )
  {
    KeBugCheckEx(0x1F9u, v22, CurrentThread->PreviousMode, 5uLL, 0LL);
  }
  if ( v28 )
  {
    v80 = v22;
    v79 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(v22 ^ _byteswap_uint64(KiWaitAlways ^ Timer), KiWaitNever));
    v81 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(Timer ^ _byteswap_uint64(KiWaitAlways ^ v18), KiWaitNever));
    v58 = (2 * (v71 & 0x20)) | 4;
    if ( (v71 & 2) == 0 )
    {
      v58 = 2 * (v71 & 0x20);
    }
    v59 = v58;
    v60 = v58 | 8;
    if ( (v71 & 4) == 0 )
    {
      v60 = v59;
    }
    v61 = v60;
    v62 = v60 | 0x10;
    if ( (v71 & 8) == 0 )
    {
      v62 = v61;
    }
    LOBYTE(v82) = v62;
    if ( v22 )
    {
      v62 |= 1u;
      LOBYTE(v82) = v62;
    }
    if ( v78 )
    {
      LOBYTE(v82) = v62 | 2;
    }
    if ( !v22 )
    {
      EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v83, 0x40020000u);
    }
    return EtwTraceTimedEvent(3945, 0x40020000u, (__int64)&v76, 56, 5246466, (__int64)v83);
  }
  return result;
}
