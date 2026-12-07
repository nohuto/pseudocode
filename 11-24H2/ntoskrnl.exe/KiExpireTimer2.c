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
  char *v10; // r14
  char *v11; // rdi
  char v12; // al
  char *v13; // rcx
  __int64 v14; // rax
  char **v15; // rdx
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
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned __int64 *v36; // rcx
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  char v39; // cl
  unsigned __int64 v40; // r11
  char v41; // r14
  __int64 v42; // rax
  __int64 v43; // rax
  unsigned __int64 v44; // rax
  char inserted; // di
  char *v46; // rdx
  char *v47; // r8
  char *v48; // rcx
  char v49; // al
  char v50; // al
  char v51; // al
  unsigned __int64 v52; // rcx
  __int64 v53; // rax
  char v54; // cl
  unsigned __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  unsigned __int64 v58; // rcx
  __int64 v59; // rax
  __int64 result; // rax
  char v61; // cl
  char v62; // r8
  char v63; // cl
  char v64; // dl
  char v65; // cl
  signed __int32 v66; // ecx
  int v67; // r15d
  unsigned int v68; // edx
  signed __int32 v69; // eax
  signed __int32 v70; // ecx
  __int64 v71; // rdx
  char v72; // al
  char v73; // [rsp+30h] [rbp-59h]
  bool v74; // [rsp+31h] [rbp-58h] BYREF
  char v75; // [rsp+32h] [rbp-57h]
  char v76[5]; // [rsp+33h] [rbp-56h] BYREF
  PVOID Context; // [rsp+38h] [rbp-51h]
  unsigned __int64 *v78; // [rsp+40h] [rbp-49h]
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-41h] BYREF
  __int64 v80; // [rsp+50h] [rbp-39h] BYREF
  __int64 v81; // [rsp+58h] [rbp-31h]
  __int64 v82; // [rsp+60h] [rbp-29h]
  __int64 v83; // [rsp+68h] [rbp-21h]
  unsigned __int64 v84; // [rsp+70h] [rbp-19h]
  __int64 v85; // [rsp+78h] [rbp-11h]
  __int64 v86; // [rsp+80h] [rbp-9h]
  _OWORD v87[2]; // [rsp+88h] [rbp-1h] BYREF

  CurrentThread = a2->CurrentThread;
  v5 = (char *)(Timer + 129);
  v78 = a4;
  InterruptTimePrecise = a3;
  v80 = 0LL;
  v81 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v9 = 0;
  v85 = 0LL;
  v86 = 0LL;
  memset(v87, 0, sizeof(v87));
  PerformanceCounter.QuadPart = 0LL;
  v76[0] = 0;
  v75 = 0;
  v82 = 0LL;
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    v80 = *(_QWORD *)(Timer + 72);
    v81 = *(_QWORD *)(Timer + 80);
    v82 = *(_QWORD *)(Timer + 88);
    v75 = *v5;
    v73 = 1;
  }
  else
  {
    v73 = 0;
  }
  if ( *(_QWORD *)(Timer + 88) && (*(_BYTE *)(Timer + 1) & 0x20) == 0 )
  {
    if ( (*v5 & 4) != 0 )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    v39 = *v5;
    v40 = InterruptTimePrecise + *(_QWORD *)(Timer + 88);
    if ( v40 < InterruptTimePrecise || v40 == -1LL )
    {
      v41 = 1;
      v40 = -2LL;
    }
    else
    {
      v41 = 0;
    }
    if ( (v39 & 0x2E) == 0 )
    {
      if ( KiGlobalTimerResolutionRequests )
      {
        if ( (v39 & 0x10) == 0 )
        {
          *(_BYTE *)(Timer + 129) = v39 | 0x10;
LABEL_38:
          KiUpdateTimer2Collections((_BYTE *)Timer);
        }
      }
      else
      {
        v46 = *(char **)(Timer + 8);
        v47 = (char *)(Timer + 8);
        while ( v46 != v47 )
        {
          v48 = v46;
          v46 = *(char **)v46;
          v49 = v48[16];
          if ( (!v49 || v49 == 1) && PsTimerResolutionActive(*(_QWORD *)(*((_QWORD *)v48 + 3) + 544LL)) )
          {
            v50 = *(_BYTE *)(Timer + 129);
            if ( (v50 & 0x10) != 0 )
            {
              goto LABEL_39;
            }
            v51 = v50 | 0x10;
            goto LABEL_58;
          }
        }
        v72 = *(_BYTE *)(Timer + 129);
        if ( (v72 & 0x10) != 0 )
        {
          v51 = v72 & 0xEF;
LABEL_58:
          *(_BYTE *)(Timer + 129) = v51;
          goto LABEL_38;
        }
      }
    }
LABEL_39:
    v42 = *(_QWORD *)(Timer + 80);
    if ( v42 != -1 )
    {
      v43 = v42 - *(_QWORD *)(Timer + 72);
      if ( v43 )
      {
        v52 = v43 + InterruptTimePrecise;
        if ( v43 + InterruptTimePrecise < InterruptTimePrecise || v52 == -1LL )
        {
          v52 = -2LL;
        }
        v44 = v52 + *(_QWORD *)(Timer + 88);
        if ( v44 < v52 || v44 == -1LL )
        {
          v44 = -2LL;
        }
      }
      else
      {
        v44 = v40;
      }
      *(_QWORD *)(Timer + 80) = v44;
    }
    *(_QWORD *)(Timer + 72) = v40;
    while ( 1 )
    {
      v74 = 0;
      KxAcquireSpinLock(&KiTimer2CollectionLock);
      inserted = KiInsertTimer2WithCollectionLockHeld(Timer, 0, v76, &v74);
      KxReleaseSpinLock((volatile signed __int64 *)&KiTimer2CollectionLock);
      if ( v74 )
      {
        KiHvEnlightenedGuestPriorityKick(
          (__int64)KeGetCurrentPrcb(),
          KiProcessorBlock[(unsigned int)KiClockTimerOwner],
          KiVpThreadSystemWorkPriority);
      }
      if ( inserted )
      {
        break;
      }
      if ( v41 )
      {
        goto LABEL_4;
      }
      v55 = *(_QWORD *)(Timer + 72);
      v56 = *(_QWORD *)(Timer + 88);
      v57 = v55 + v56;
      if ( v55 + v56 < v55 || v57 == -1 )
      {
        v41 = 1;
        v57 = -2LL;
      }
      *(_QWORD *)(Timer + 72) = v57;
      v58 = *(_QWORD *)(Timer + 80);
      if ( v58 != -1LL )
      {
        v59 = v58 + v56;
        if ( v58 + v56 < v58 || v59 == -1 )
        {
          v59 = -2LL;
        }
        *(_QWORD *)(Timer + 80) = v59;
      }
    }
    v9 = 1;
  }
LABEL_4:
  v10 = (char *)(Timer + 8);
  v11 = *(char **)(Timer + 8);
  v12 = *(_BYTE *)Timer & 0x7F;
  *(_DWORD *)(Timer + 4) = 1;
  if ( v12 == 25 )
  {
    while ( v11 != v10 )
    {
      v13 = *(char **)v11;
      v14 = (__int64)v11;
      v11 = v13;
      v15 = *(char ***)(v14 + 8);
      if ( *((_QWORD *)v13 + 1) != v14 || *v15 != (char *)v14 )
      {
        __fastfail(3u);
      }
      *v15 = v13;
      *((_QWORD *)v13 + 1) = v15;
      v16 = *(_BYTE *)(v14 + 16);
      switch ( v16 )
      {
        case 1:
          if ( (unsigned __int8)KiTryUnwaitThread((__int64)a2, v14, *(unsigned __int16 *)(v14 + 18), 0LL) )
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
          KiTryUnwaitThread((__int64)a2, v14, 256LL, 0LL);
          break;
      }
    }
  }
  else
  {
    while ( v11 != v10 )
    {
      v53 = (__int64)v11;
      v11 = *(char **)v11;
      v54 = *(_BYTE *)(v53 + 16);
      switch ( v54 )
      {
        case 1:
          KiTryUnwaitThread((__int64)a2, v53, *(unsigned __int16 *)(v53 + 18), 0LL);
          break;
        case 2:
          *(_BYTE *)(v53 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v53 + 24), (__int64 *)v53);
          break;
        case 4:
          *(_BYTE *)(v53 + 17) = 5;
          *(_DWORD *)(Timer + 4) = 0;
          KeInsertQueueDpc(*(PRKDPC *)(v53 + 24), (PVOID)Timer, (PVOID)v53);
          break;
        default:
          KiTryUnwaitThread((__int64)a2, v53, 256LL, 0LL);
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
    v28 = v73;
    if ( v73 )
    {
      EtwGetKernelTraceTimestamp(v87, 1073872896LL);
    }
    v29 = v78;
    v30 = (*(_DWORD *)v78)++ & 0xF;
    v31 = &v29[2 * v30 + 2 + (unsigned int)v30];
    v32 = Context;
    *v31 = v22;
    v78 = v31;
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
    v36 = v78;
    a2->DpcRoutineActive = 0;
    v36[2] = SharedUserData.TickCountQuad;
    _m_prefetchw((const void *)Timer);
    v37 = *(_DWORD *)Timer;
    do
    {
      v38 = v37;
      v37 = _InterlockedCompareExchange((volatile signed __int32 *)Timer, v37 & 0xFFFFEFFF, v37);
    }
    while ( v38 != v37 );
    if ( (v37 & 0x2F00) == 0x2000 )
    {
      KiFinalizeTimer2Disablement(Timer, v33, v34, v35);
    }
    goto LABEL_25;
  }
  v66 = *(_DWORD *)Timer;
  v67 = v9 << 8;
  v68 = v67 | *(_DWORD *)Timer & 0xFFFFF07F;
  v69 = _InterlockedCompareExchange((volatile signed __int32 *)Timer, v68, *(_DWORD *)Timer);
  if ( v66 != v69 )
  {
    do
    {
      v70 = v69;
      v68 = v67 | v69 & 0xFFFFF07F;
      v69 = _InterlockedCompareExchange((volatile signed __int32 *)Timer, v68, v69);
    }
    while ( v70 != v69 );
  }
  v71 = v68 & 0x3F00;
  if ( (_DWORD)v71 == 0x2000 )
  {
    KiFinalizeTimer2Disablement(Timer, v71, a3, 0LL);
    v28 = v73;
LABEL_25:
    v18 = (unsigned __int64)Context;
    goto LABEL_26;
  }
  v28 = v73;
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
    v84 = v22;
    v83 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(v22 ^ _byteswap_uint64(KiWaitAlways ^ Timer), KiWaitNever));
    v85 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(Timer ^ _byteswap_uint64(KiWaitAlways ^ v18), KiWaitNever));
    v61 = (2 * (v75 & 0x20)) | 4;
    if ( (v75 & 2) == 0 )
    {
      v61 = 2 * (v75 & 0x20);
    }
    v62 = v61;
    v63 = v61 | 8;
    if ( (v75 & 4) == 0 )
    {
      v63 = v62;
    }
    v64 = v63;
    v65 = v63 | 0x10;
    if ( (v75 & 8) == 0 )
    {
      v65 = v64;
    }
    LOBYTE(v86) = v65;
    if ( v22 )
    {
      v65 |= 1u;
      LOBYTE(v86) = v65;
    }
    if ( v82 )
    {
      LOBYTE(v86) = v65 | 2;
    }
    if ( !v22 )
    {
      EtwGetKernelTraceTimestamp(v87, 1073872896LL);
    }
    return EtwTraceTimedEvent(3945, 0x40020000u, (__int64)&v80, 56, 5246466, (__int64)v87);
  }
  return result;
}
