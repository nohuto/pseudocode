/*
 * XREFs of PopFxProcessWork
 * Callers:
 *     PoFxCompleteIdleState
 *     PopFxActivateComponentWorker
 *     PopFxDispatchPluginWorkOnce
 *     PopFxIdleWorkerTail
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxReleaseSpinLock
 *     memset_0
 *     PopDiagTraceFxComponentIdleState
 *     PopDiagTraceFxDevicePowerRequirement
 *     PopDiagTraceFxPerfRequestProgress
 *     PopFxAcpiForwardPepAcpiNotifyRequest
 *     PopFxAcpiForwardPepWorkRequest
 *     PopFxAddLogEntry
 *     PopFxBugCheck
 *     PopFxCompleteComponentActivation
 *     PopFxCompleteComponentPerfState
 *     PopFxCompleteDevicePowerRequired
 *     PopFxDeliverDevicePowerRequired
 *     PopFxDereferenceDevice
 *     PopFxScheduleDeviceIdleTimer
 *     PopFxTryReferenceDevice
 *     PopFxUpdateDeviceIdleTimer
 *     PopPepCompleteComponentIdleState
 *     PopPepProcessEvent
 *     PopPlNotifyDeviceFState
 */

void __fastcall PopFxProcessWork(ULONG_PTR BugCheckParameter2, unsigned int *a2)
{
  ULONG_PTR v2; // rax
  char v5; // si
  unsigned int v6; // eax
  ULONG_PTR v7; // rsi
  __int64 v8; // r15
  __int64 v9; // r12
  ULONG_PTR v10; // r15
  __int64 v11; // rcx
  unsigned __int8 v12; // r12
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // r14
  __int64 v16; // rbx
  unsigned __int64 v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rbx
  KIRQL v20; // r14
  __int64 v21; // rsi
  _QWORD *v22; // rbx
  int v23; // esi
  __int64 v24; // rax
  __int64 v25; // rsi
  unsigned int v26; // ebx
  char v27; // al
  __int64 v28; // rsi
  unsigned int v29; // ecx
  signed __int32 v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r13
  _DWORD *v33; // r15
  __int64 v34; // rax
  int v35; // edx
  signed __int32 v36; // eax
  signed __int32 v37; // ett
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  BOOLEAN v40; // al
  char v41; // al
  __int64 v42; // rdx
  __int64 v43; // r15
  __int64 v44; // r14
  signed __int32 v45; // ebx
  LPCGUID ActivityId; // [rsp+28h] [rbp-89h]
  KIRQL v47; // [rsp+48h] [rbp-69h]
  char v48; // [rsp+4Ch] [rbp-65h]
  int v49; // [rsp+50h] [rbp-61h] BYREF
  int v50; // [rsp+58h] [rbp-59h] BYREF
  __int64 v51; // [rsp+60h] [rbp-51h]
  int v52; // [rsp+68h] [rbp-49h]
  int v53; // [rsp+6Ch] [rbp-45h]
  __int16 v54; // [rsp+70h] [rbp-41h]
  int v55; // [rsp+72h] [rbp-3Fh]
  __int16 v56; // [rsp+76h] [rbp-3Bh]
  __int64 *v57; // [rsp+78h] [rbp-39h]
  __int64 v58; // [rsp+80h] [rbp-31h]
  __int64 v59; // [rsp+88h] [rbp-29h]
  __int64 v60; // [rsp+90h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+98h] [rbp-19h] BYREF
  int *v62; // [rsp+A8h] [rbp-9h]
  __int64 v63; // [rsp+B0h] [rbp-1h]
  int *v64; // [rsp+B8h] [rbp+7h]
  __int64 v65; // [rsp+C0h] [rbp+Fh]
  __int64 retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = (int)*a2;
  v58 = 0LL;
  if ( (unsigned int)v2 > 8 )
  {
    PopFxBugCheck(0x603uLL, BugCheckParameter2, v2, 0LL);
  }
  while ( 1 )
  {
    v5 = 0;
    v6 = *a2;
    if ( !*a2 )
    {
      break;
    }
    if ( v6 == 1 )
    {
      v8 = *((_QWORD *)a2 + 1);
      if ( BugCheckParameter2 )
      {
        goto LABEL_4;
      }
      v9 = a2[4];
      if ( (unsigned int)v9 >= *(_DWORD *)(v8 + 868) )
      {
        PopFxBugCheck(0x611uLL, 0LL, *((_QWORD *)a2 + 1), (unsigned int)v9);
      }
      _mm_lfence();
      v28 = *(_QWORD *)(*(_QWORD *)(v8 + 872) + 8 * v9);
      if ( a2[5] >= *(_DWORD *)(v28 + 156) )
      {
        PopFxBugCheck(0x616uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v8 + 872) + 8 * v9), 0LL);
      }
      v29 = a2[5];
      if ( v29 == *(_DWORD *)(v28 + 152) )
      {
        PopFxBugCheck(0x616uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v8 + 872) + 8 * v9), 1uLL);
      }
      if ( v29 && *(_DWORD *)(v28 + 152) )
      {
        PopFxBugCheck(0x616uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v8 + 872) + 8 * v9), 2uLL);
      }
      *(_DWORD *)(v28 + 152) = a2[5];
      *(_DWORD *)(v28 + 140) = 2;
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v8 + 192));
      v30 = _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 140), 0xFFFFFFFF);
      v31 = *(_QWORD *)(v8 + 48);
      if ( v30 != 1 )
      {
        PopFxAddLogEntry(v31, v9, 14, 0LL);
        return;
      }
      PopDiagTraceFxComponentIdleState(v31, v9, a2[5]);
      memset_0(a2, 0, 0x40uLL);
      v32 = *(_QWORD *)(v8 + 56);
      v5 = 0;
      v33 = (_DWORD *)(v32 + 208 * v9);
      v57 = (__int64 *)(v32 + 32);
      if ( *(_BYTE *)(v32 + 124) )
      {
        v34 = *(_QWORD *)(v32 + 32);
        v35 = v33[50];
        v55 = 0;
        v56 = 0;
        v59 = v34;
        v51 = *(_QWORD *)(v34 + 72);
        LODWORD(v34) = v33[92];
        v52 = v35;
        v53 = v34;
        v54 = 1;
        v48 = v35;
        if ( (unsigned __int8)guard_dispatch_icall_no_overrides(19LL) )
        {
          PopFxAddLogEntry(*(_QWORD *)(v59 + 48), v48, 18, 0LL);
          v27 = 0;
        }
        else
        {
          v27 = 1;
          HIBYTE(v54) = 1;
        }
        if ( !v27 )
        {
          goto LABEL_69;
        }
      }
      else
      {
        v57 = (__int64 *)(v32 + 32);
      }
      v5 = PopPepProcessEvent(v32, (__int64)(v33 + 48), 1u, 6u, (__int64)ActivityId, (__int64)a2);
      PopPlNotifyDeviceFState(*v57, v9, v33[93], v33[92], 1);
    }
    else
    {
      switch ( v6 )
      {
        case 2u:
          v10 = *((_QWORD *)a2 + 1);
          if ( BugCheckParameter2 )
          {
            goto LABEL_4;
          }
          v11 = *(_QWORD *)(v10 + 48);
          v12 = *((_BYTE *)a2 + 16);
          if ( v11 )
          {
            PopDiagTraceFxDevicePowerRequirement(v11, 1, v12);
          }
          v47 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 400));
          if ( v12 )
          {
            *(_DWORD *)(v10 + 36) = 2;
            _m_prefetchw((const void *)(v10 + 32));
            v36 = *(_DWORD *)(v10 + 32);
            do
            {
              v37 = v36;
              v36 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 32), v36 & 0xFFFFFF7F, v36);
            }
            while ( v37 != v36 );
            if ( (v36 & 0x80u) == 0 )
            {
              PopFxBugCheck(0x609uLL, 0LL, v10, 0LL);
            }
            _m_prefetchw((const void *)(v10 + 32));
            v38 = *(_DWORD *)(v10 + 32);
            do
            {
              v39 = v38;
              v38 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 32), v38, v38);
            }
            while ( v39 != v38 );
            if ( (v38 & 4) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v10 + 32), 0xFFFFFFFB);
              *(_DWORD *)(v10 + 40) = 0;
              v40 = KeCancelTimer((PKTIMER)(v10 + 408));
              _InterlockedDecrement((volatile signed __int32 *)(v10 + 36));
              if ( !v40 )
              {
                goto LABEL_95;
              }
              v41 = PopFxCompleteDevicePowerRequired(v10, (__int64)a2);
              goto LABEL_92;
            }
            if ( !*(_DWORD *)(v10 + 40) )
            {
              v41 = PopFxDeliverDevicePowerRequired(v10, (__int64)a2);
LABEL_92:
              v5 = v41;
            }
          }
          else
          {
            _m_prefetchw((const void *)(v10 + 32));
            v13 = *(_DWORD *)(v10 + 32);
            do
            {
              v14 = v13;
              v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 32), v13, v13);
            }
            while ( v14 != v13 );
            if ( (v13 & 0x80u) != 0 )
            {
              PopFxBugCheck(0x609uLL, 0LL, v10, 1uLL);
            }
            if ( (unsigned __int8)PopPepProcessEvent(*(_QWORD *)(v10 + 56), 0LL, 4u, 6u, (__int64)ActivityId, 0LL) )
            {
              PopFxBugCheck(0x612uLL, 0LL, 0LL, 0LL);
            }
            _InterlockedOr((volatile signed __int32 *)(v10 + 32), 0x80u);
            if ( *(_QWORD *)(v10 + 144) )
            {
              if ( *(_DWORD *)(v10 + 36) || *(_DWORD *)(v10 + 40) || (*(_DWORD *)(v10 + 32) & 4) != 0 )
              {
                PopFxBugCheck(0x610uLL, 0LL, v10, 0LL);
              }
              *(_DWORD *)(v10 + 40) = 2;
              if ( !PopFxScheduleDeviceIdleTimer(v10) )
              {
                PopDiagTraceFxDevicePowerRequirement(*(_QWORD *)(v10 + 48), 0, 0);
                guard_dispatch_icall_no_overrides(*(_QWORD *)(v10 + 192));
                _InterlockedOr((volatile signed __int32 *)(v10 + 32), 0x40u);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 40), 0xFFFFFFFF) != 1 )
                {
                  PopFxAddLogEntry(*(_QWORD *)(v10 + 48), 0, 17, 0LL);
                }
              }
            }
            else
            {
              PopDiagTraceFxDevicePowerRequirement(*(_QWORD *)(v10 + 48), 0, 0);
              _InterlockedOr((volatile signed __int32 *)(v10 + 32), 0x40u);
            }
          }
LABEL_95:
          KxReleaseSpinLock((volatile signed __int64 *)(v10 + 400));
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v47);
          }
          __writecr8(v47);
          break;
        case 3u:
          v22 = (_QWORD *)*((_QWORD *)a2 + 1);
          v23 = -1073741822;
          if ( v22[19] )
          {
            v23 = PopFxTryReferenceDevice(*((_QWORD *)a2 + 1), 1);
            if ( v23 >= 0 )
            {
              v23 = guard_dispatch_icall_no_overrides(v22[24]);
              PopFxDereferenceDevice((__int64)v22, 1);
            }
          }
          v24 = v22[7];
          v64 = (int *)(unsigned int)v23;
          UserData.Ptr = *(_QWORD *)(*(_QWORD *)(v24 + 32) + 72LL);
          *(_QWORD *)&UserData.Size = *((_QWORD *)a2 + 2);
          v62 = (int *)*((_QWORD *)a2 + 3);
          v63 = v58;
          guard_dispatch_icall_no_overrides(15LL);
          return;
        case 4u:
          v19 = *((_QWORD *)a2 + 1);
          v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 400));
          if ( *((_BYTE *)a2 + 16) )
          {
            _InterlockedOr((volatile signed __int32 *)(v19 + 32), 8u);
          }
          else
          {
            _InterlockedAnd((volatile signed __int32 *)(v19 + 32), 0xFFFFFFF7);
          }
          PopFxUpdateDeviceIdleTimer(v19);
          KeReleaseSpinLock((PKSPIN_LOCK)(v19 + 400), v20);
          return;
        case 5u:
          v25 = *((_QWORD *)a2 + 1);
          if ( !BugCheckParameter2 )
          {
            goto LABEL_54;
          }
          v26 = a2[4];
          if ( v26 >= *(_DWORD *)(v25 + 868) )
          {
            PopFxBugCheck(0x611uLL, BugCheckParameter2, *((_QWORD *)a2 + 1), v26);
          }
          PopFxAddLogEntry(*(_QWORD *)(v25 + 48), v26, 18, 1LL);
          PopPepCompleteComponentIdleState(*(_QWORD *)(v25 + 56), v26);
          return;
        case 6u:
          v21 = *((_QWORD *)a2 + 1);
          if ( !BugCheckParameter2 )
          {
LABEL_54:
            PopFxBugCheck(0x603uLL, 0LL, (int)*a2, 0LL);
          }
          v42 = a2[4];
          if ( (unsigned int)v42 >= *(_DWORD *)(v21 + 868) )
          {
            PopFxBugCheck(0x611uLL, BugCheckParameter2, *((_QWORD *)a2 + 1), (unsigned int)v42);
          }
          _mm_lfence();
          v43 = *(_QWORD *)(*(_QWORD *)(v21 + 872) + 8 * v42);
          v44 = *(_QWORD *)(v43 + 424);
          v45 = _InterlockedDecrement((volatile signed __int32 *)(v44 + 40));
          _InterlockedOr((volatile signed __int32 *)(v44 + 40), 0x20000000u);
          if ( (v45 & 0x8000000) == 0 )
          {
            PopFxAddLogEntry(*(_QWORD *)(v21 + 48), v42, 20, 1LL);
          }
          PopDiagTraceFxPerfRequestProgress((__int64 *)v44, v45 & 7);
          PopFxCompleteComponentPerfState(v21, *(_DWORD *)(v43 + 16), *(_QWORD *)(v43 + 424), *((_BYTE *)a2 + 20));
          return;
        case 7u:
          PopFxAcpiForwardPepAcpiNotifyRequest(*((_QWORD *)a2 + 1), (int *)a2);
          return;
        case 8u:
          PopFxAcpiForwardPepWorkRequest(*((_QWORD *)a2 + 1), (int *)a2);
          return;
        default:
          return;
      }
    }
LABEL_69:
    if ( !v5 )
    {
      return;
    }
  }
  v7 = *((_QWORD *)a2 + 1);
  if ( BugCheckParameter2 )
  {
LABEL_4:
    PopFxBugCheck(0x603uLL, BugCheckParameter2, (int)*a2, 0LL);
  }
  v15 = a2[4];
  if ( (unsigned int)v15 >= *(_DWORD *)(v7 + 868) )
  {
    PopFxBugCheck(0x611uLL, 0LL, *((_QWORD *)a2 + 1), (unsigned int)v15);
  }
  _mm_lfence();
  v16 = *(_QWORD *)(*(_QWORD *)(v7 + 872) + 8 * v15);
  if ( *(_DWORD *)(v16 + 152) )
  {
    PopFxBugCheck(0x615uLL, 0LL, (unsigned int)v15, 0LL);
  }
  if ( *(int *)(v16 + 88) < 0 )
  {
    PopFxBugCheck(0x615uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v7 + 872) + 8 * v15), 1uLL);
  }
  if ( (*(_DWORD *)(v16 + 88) & 0x3FFFFFFF) == 0 )
  {
    PopFxBugCheck(0x615uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v7 + 872) + 8 * v15), 2uLL);
  }
  if ( *(_DWORD *)(v16 + 140) )
  {
    PopFxBugCheck(0x615uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v7 + 872) + 8 * v15), 3uLL);
  }
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v16 + 200));
  if ( *(_DWORD *)(v16 + 216) == 1 )
  {
    *(_QWORD *)(v16 + 224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_BYTE *)(v16 + 208) = 1;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v16 + 200), 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v16 + 200), retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
  }
  __writecr8(v17);
  v60 = *(_QWORD *)(v7 + 48);
  v49 = v15;
  if ( PopDiagHandleRegistered && PopDiagHandle )
  {
    if ( (v18 = *(_QWORD *)(PopDiagHandle + 32), *(_DWORD *)(v18 + 96))
      && (unsigned __int8)(*(_BYTE *)(v18 + 100) - 1) > 2u
      && (*(_DWORD *)(v18 + 112) & 0x100LL) != 0
      && (*(_QWORD *)(v18 + 120) & 0x100LL) == *(_QWORD *)(v18 + 120)
      || *(_WORD *)(PopDiagHandle + 102) && EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 4u, 256LL) )
    {
      UserData.Ptr = (ULONGLONG)&v60;
      v50 = 1;
      *(_QWORD *)&UserData.Size = 8LL;
      v62 = &v49;
      v63 = 4LL;
      v64 = &v50;
      v65 = 4LL;
      EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_COMPONENT_CONDITION, 0LL, 1u, 0LL, 0LL, 3u, &UserData);
    }
  }
  if ( *(_QWORD *)(v7 + 112) )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v7 + 192));
  }
  PopPepProcessEvent(*(_QWORD *)(v7 + 56), 208 * v15 + *(_QWORD *)(v7 + 56) + 192LL, 2u, 3u, (__int64)ActivityId, 0LL);
  PopFxCompleteComponentActivation(v7, v16, 1);
}
