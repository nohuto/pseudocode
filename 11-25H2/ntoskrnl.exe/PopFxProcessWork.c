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
  unsigned __int64 v5; // r8
  char v6; // si
  unsigned int v7; // eax
  ULONG_PTR v8; // rsi
  __int64 v9; // r15
  __int64 v10; // r12
  ULONG_PTR v11; // r15
  __int64 v12; // rcx
  unsigned __int8 v13; // r12
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  __int64 v16; // r14
  __int64 v17; // rbx
  unsigned __int64 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rbx
  KIRQL v21; // r14
  __int64 v22; // rsi
  _QWORD *v23; // rbx
  int v24; // esi
  __int64 v25; // rax
  __int64 v26; // rsi
  unsigned int v27; // ebx
  char v28; // al
  __int64 v29; // rsi
  unsigned int v30; // ecx
  signed __int32 v31; // eax
  __int64 v32; // rcx
  __int64 v33; // r13
  _DWORD *v34; // r15
  __int64 v35; // rax
  int v36; // edx
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  signed __int32 v39; // eax
  signed __int32 v40; // ett
  BOOLEAN v41; // al
  char v42; // al
  __int64 v43; // rdx
  __int64 v44; // r15
  __int64 v45; // r14
  signed __int32 v46; // ebx
  LPCGUID ActivityId; // [rsp+28h] [rbp-89h]
  KIRQL v48; // [rsp+48h] [rbp-69h]
  char v49; // [rsp+4Ch] [rbp-65h]
  int v50; // [rsp+50h] [rbp-61h] BYREF
  int v51; // [rsp+58h] [rbp-59h] BYREF
  __int64 v52; // [rsp+60h] [rbp-51h] BYREF
  int v53; // [rsp+68h] [rbp-49h]
  int v54; // [rsp+6Ch] [rbp-45h]
  __int16 v55; // [rsp+70h] [rbp-41h]
  int v56; // [rsp+72h] [rbp-3Fh]
  __int16 v57; // [rsp+76h] [rbp-3Bh]
  __int64 *v58; // [rsp+78h] [rbp-39h]
  __int64 v59; // [rsp+80h] [rbp-31h] BYREF
  __int64 v60; // [rsp+88h] [rbp-29h]
  __int64 v61; // [rsp+90h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+98h] [rbp-19h] BYREF
  int *v63; // [rsp+A8h] [rbp-9h]
  __int64 v64; // [rsp+B0h] [rbp-1h]
  int *v65; // [rsp+B8h] [rbp+7h]
  __int64 v66; // [rsp+C0h] [rbp+Fh]
  __int64 retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = (int)*a2;
  v59 = 0LL;
  if ( (unsigned int)v2 > 8 )
  {
    PopFxBugCheck(0x603uLL, BugCheckParameter2, v2, 0LL);
  }
  while ( 1 )
  {
    v5 = 0x140000000uLL;
    v6 = 0;
    v7 = *a2;
    if ( !*a2 )
    {
      break;
    }
    if ( v7 == 1 )
    {
      v9 = *((_QWORD *)a2 + 1);
      if ( BugCheckParameter2 )
      {
        goto LABEL_4;
      }
      v10 = a2[4];
      if ( (unsigned int)v10 >= *(_DWORD *)(v9 + 868) )
      {
        PopFxBugCheck(0x611uLL, 0LL, *((_QWORD *)a2 + 1), (unsigned int)v10);
      }
      _mm_lfence();
      v29 = *(_QWORD *)(*(_QWORD *)(v9 + 872) + 8 * v10);
      if ( a2[5] >= *(_DWORD *)(v29 + 156) )
      {
        PopFxBugCheck(0x616uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v9 + 872) + 8 * v10), 0LL);
      }
      v30 = a2[5];
      if ( v30 == *(_DWORD *)(v29 + 152) )
      {
        PopFxBugCheck(0x616uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v9 + 872) + 8 * v10), 1uLL);
      }
      if ( v30 && *(_DWORD *)(v29 + 152) )
      {
        PopFxBugCheck(0x616uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v9 + 872) + 8 * v10), 2uLL);
      }
      *(_DWORD *)(v29 + 152) = a2[5];
      *(_DWORD *)(v29 + 140) = 2;
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + 192), (unsigned int)v10, a2[5], (unsigned int)v10);
      v31 = _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 140), 0xFFFFFFFF);
      v32 = *(_QWORD *)(v9 + 48);
      if ( v31 != 1 )
      {
        PopFxAddLogEntry(v32, v10, 14, 0LL);
        return;
      }
      PopDiagTraceFxComponentIdleState(v32, v10, a2[5]);
      memset_0(a2, 0, 0x40uLL);
      v33 = *(_QWORD *)(v9 + 56);
      v6 = 0;
      v34 = (_DWORD *)(v33 + 208 * v10);
      v58 = (__int64 *)(v33 + 32);
      if ( !*(_BYTE *)(v33 + 124) )
      {
        v58 = (__int64 *)(v33 + 32);
LABEL_68:
        v6 = PopPepProcessEvent(v33, (__int64)(v34 + 48), 1u, 6u, (__int64)ActivityId, (__int64)a2);
        PopPlNotifyDeviceFState(*v58, v10, v34[93], v34[92], 1);
        goto LABEL_69;
      }
      v35 = *(_QWORD *)(v33 + 32);
      v36 = v34[50];
      v56 = 0;
      v57 = 0;
      v60 = v35;
      v52 = *(_QWORD *)(v35 + 72);
      LODWORD(v35) = v34[92];
      v53 = v36;
      v54 = v35;
      v55 = 1;
      v49 = v36;
      if ( (unsigned __int8)guard_dispatch_icall_no_overrides(19LL, &v52) )
      {
        if ( HIBYTE(v55) )
        {
          goto LABEL_68;
        }
        PopFxAddLogEntry(*(_QWORD *)(v60 + 48), v49, 18, 0LL);
        v28 = HIBYTE(v55);
      }
      else
      {
        v28 = 1;
        HIBYTE(v55) = 1;
      }
      if ( v28 )
      {
        goto LABEL_68;
      }
    }
    else
    {
      switch ( v7 )
      {
        case 2u:
          v11 = *((_QWORD *)a2 + 1);
          if ( BugCheckParameter2 )
          {
            goto LABEL_4;
          }
          v12 = *(_QWORD *)(v11 + 48);
          v13 = *((_BYTE *)a2 + 16);
          if ( v12 )
          {
            PopDiagTraceFxDevicePowerRequirement(v12, 1, v13);
          }
          v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 400));
          if ( v13 )
          {
            *(_DWORD *)(v11 + 36) = 2;
            _m_prefetchw((const void *)(v11 + 32));
            v37 = *(_DWORD *)(v11 + 32);
            do
            {
              v38 = v37;
              v37 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 32), v37 & 0xFFFFFF7F, v37);
            }
            while ( v38 != v37 );
            if ( (v37 & 0x80u) == 0 )
            {
              PopFxBugCheck(0x609uLL, 0LL, v11, 0LL);
            }
            _m_prefetchw((const void *)(v11 + 32));
            v39 = *(_DWORD *)(v11 + 32);
            do
            {
              v40 = v39;
              v39 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 32), v39, v39);
            }
            while ( v40 != v39 );
            if ( (v39 & 4) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v11 + 32), 0xFFFFFFFB);
              *(_DWORD *)(v11 + 40) = 0;
              v41 = KeCancelTimer((PKTIMER)(v11 + 408));
              _InterlockedDecrement((volatile signed __int32 *)(v11 + 36));
              if ( !v41 )
              {
                goto LABEL_96;
              }
              v42 = PopFxCompleteDevicePowerRequired(v11, (__int64)a2);
              goto LABEL_93;
            }
            if ( !*(_DWORD *)(v11 + 40) )
            {
              v42 = PopFxDeliverDevicePowerRequired(v11, (__int64)a2);
LABEL_93:
              v6 = v42;
            }
          }
          else
          {
            _m_prefetchw((const void *)(v11 + 32));
            v14 = *(_DWORD *)(v11 + 32);
            do
            {
              v15 = v14;
              v14 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 32), v14, v14);
            }
            while ( v15 != v14 );
            if ( (v14 & 0x80u) != 0 )
            {
              PopFxBugCheck(0x609uLL, 0LL, v11, 1uLL);
            }
            if ( (unsigned __int8)PopPepProcessEvent(*(_QWORD *)(v11 + 56), 0LL, 4u, 6u, (__int64)ActivityId, 0LL) )
            {
              PopFxBugCheck(0x612uLL, 0LL, 0LL, 0LL);
            }
            _InterlockedOr((volatile signed __int32 *)(v11 + 32), 0x80u);
            if ( *(_QWORD *)(v11 + 144) )
            {
              if ( *(_DWORD *)(v11 + 36) || *(_DWORD *)(v11 + 40) || (*(_DWORD *)(v11 + 32) & 4) != 0 )
              {
                PopFxBugCheck(0x610uLL, 0LL, v11, 0LL);
              }
              *(_DWORD *)(v11 + 40) = 2;
              if ( !PopFxScheduleDeviceIdleTimer(v11) )
              {
                PopDiagTraceFxDevicePowerRequirement(*(_QWORD *)(v11 + 48), 0, 0);
                guard_dispatch_icall_no_overrides(*(_QWORD *)(v11 + 192));
                _InterlockedOr((volatile signed __int32 *)(v11 + 32), 0x40u);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 40), 0xFFFFFFFF) != 1 )
                {
                  PopFxAddLogEntry(*(_QWORD *)(v11 + 48), 0, 17, 0LL);
                }
              }
            }
            else
            {
              PopDiagTraceFxDevicePowerRequirement(*(_QWORD *)(v11 + 48), 0, 0);
              _InterlockedOr((volatile signed __int32 *)(v11 + 32), 0x40u);
            }
          }
LABEL_96:
          KxReleaseSpinLock((volatile signed __int64 *)(v11 + 400));
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v48);
          }
          __writecr8(v48);
          break;
        case 3u:
          v23 = (_QWORD *)*((_QWORD *)a2 + 1);
          v24 = -1073741822;
          if ( v23[19] )
          {
            v24 = PopFxTryReferenceDevice(*((_QWORD *)a2 + 1), 1);
            if ( v24 >= 0 )
            {
              v24 = guard_dispatch_icall_no_overrides(
                      v23[24],
                      *((_QWORD *)a2 + 2),
                      *((_QWORD *)a2 + 4),
                      *((_QWORD *)a2 + 5),
                      *((_QWORD *)a2 + 6),
                      *((_QWORD *)a2 + 7),
                      &v59);
              PopFxDereferenceDevice((__int64)v23, 1);
            }
          }
          v25 = v23[7];
          v65 = (int *)(unsigned int)v24;
          UserData.Ptr = *(_QWORD *)(*(_QWORD *)(v25 + 32) + 72LL);
          *(_QWORD *)&UserData.Size = *((_QWORD *)a2 + 2);
          v63 = (int *)*((_QWORD *)a2 + 3);
          v64 = v59;
          guard_dispatch_icall_no_overrides(15LL, &UserData, v5);
          return;
        case 4u:
          v20 = *((_QWORD *)a2 + 1);
          v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v20 + 400));
          if ( *((_BYTE *)a2 + 16) )
          {
            _InterlockedOr((volatile signed __int32 *)(v20 + 32), 8u);
          }
          else
          {
            _InterlockedAnd((volatile signed __int32 *)(v20 + 32), 0xFFFFFFF7);
          }
          PopFxUpdateDeviceIdleTimer(v20);
          KeReleaseSpinLock((PKSPIN_LOCK)(v20 + 400), v21);
          return;
        case 5u:
          v26 = *((_QWORD *)a2 + 1);
          if ( !BugCheckParameter2 )
          {
            goto LABEL_54;
          }
          v27 = a2[4];
          if ( v27 >= *(_DWORD *)(v26 + 868) )
          {
            PopFxBugCheck(0x611uLL, BugCheckParameter2, *((_QWORD *)a2 + 1), v27);
          }
          PopFxAddLogEntry(*(_QWORD *)(v26 + 48), v27, 18, 1LL);
          PopPepCompleteComponentIdleState(*(_QWORD *)(v26 + 56), v27);
          return;
        case 6u:
          v22 = *((_QWORD *)a2 + 1);
          if ( !BugCheckParameter2 )
          {
LABEL_54:
            PopFxBugCheck(0x603uLL, 0LL, (int)*a2, 0LL);
          }
          v43 = a2[4];
          if ( (unsigned int)v43 >= *(_DWORD *)(v22 + 868) )
          {
            PopFxBugCheck(0x611uLL, BugCheckParameter2, *((_QWORD *)a2 + 1), (unsigned int)v43);
          }
          _mm_lfence();
          v44 = *(_QWORD *)(*(_QWORD *)(v22 + 872) + 8 * v43);
          v45 = *(_QWORD *)(v44 + 424);
          v46 = _InterlockedDecrement((volatile signed __int32 *)(v45 + 40));
          _InterlockedOr((volatile signed __int32 *)(v45 + 40), 0x20000000u);
          if ( (v46 & 0x8000000) == 0 )
          {
            PopFxAddLogEntry(*(_QWORD *)(v22 + 48), v43, 20, 1LL);
          }
          PopDiagTraceFxPerfRequestProgress((__int64 *)v45, v46 & 7);
          PopFxCompleteComponentPerfState(v22, *(_DWORD *)(v44 + 16), *(_QWORD *)(v44 + 424), *((_BYTE *)a2 + 20));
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
    if ( !v6 )
    {
      return;
    }
  }
  v8 = *((_QWORD *)a2 + 1);
  if ( BugCheckParameter2 )
  {
LABEL_4:
    PopFxBugCheck(0x603uLL, BugCheckParameter2, (int)*a2, 0LL);
  }
  v16 = a2[4];
  if ( (unsigned int)v16 >= *(_DWORD *)(v8 + 868) )
  {
    PopFxBugCheck(0x611uLL, 0LL, *((_QWORD *)a2 + 1), (unsigned int)v16);
  }
  _mm_lfence();
  v17 = *(_QWORD *)(*(_QWORD *)(v8 + 872) + 8 * v16);
  if ( *(_DWORD *)(v17 + 152) )
  {
    PopFxBugCheck(0x615uLL, 0LL, (unsigned int)v16, 0LL);
  }
  if ( *(int *)(v17 + 88) < 0 )
  {
    PopFxBugCheck(0x615uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v8 + 872) + 8 * v16), 1uLL);
  }
  if ( (*(_DWORD *)(v17 + 88) & 0x3FFFFFFF) == 0 )
  {
    PopFxBugCheck(0x615uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v8 + 872) + 8 * v16), 2uLL);
  }
  if ( *(_DWORD *)(v17 + 140) )
  {
    PopFxBugCheck(0x615uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v8 + 872) + 8 * v16), 3uLL);
  }
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v17 + 200));
  if ( *(_DWORD *)(v17 + 216) == 1 )
  {
    *(_QWORD *)(v17 + 224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_BYTE *)(v17 + 208) = 1;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v17 + 200), 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v17 + 200), retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
  }
  __writecr8(v18);
  v61 = *(_QWORD *)(v8 + 48);
  v50 = v16;
  if ( PopDiagHandleRegistered && PopDiagHandle )
  {
    if ( (v19 = *(_QWORD *)(PopDiagHandle + 32), *(_DWORD *)(v19 + 96))
      && (unsigned __int8)(*(_BYTE *)(v19 + 100) - 1) > 2u
      && (*(_DWORD *)(v19 + 112) & 0x100LL) != 0
      && (*(_QWORD *)(v19 + 120) & 0x100LL) == *(_QWORD *)(v19 + 120)
      || *(_WORD *)(PopDiagHandle + 102) && EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 4u, 256LL) )
    {
      UserData.Ptr = (ULONGLONG)&v61;
      v51 = 1;
      *(_QWORD *)&UserData.Size = 8LL;
      v63 = &v50;
      v64 = 4LL;
      v65 = &v51;
      v66 = 4LL;
      EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_COMPONENT_CONDITION, 0LL, 1u, 0LL, 0LL, 3u, &UserData);
    }
  }
  if ( *(_QWORD *)(v8 + 112) )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v8 + 192), (unsigned int)v16);
  }
  PopPepProcessEvent(*(_QWORD *)(v8 + 56), 208 * v16 + *(_QWORD *)(v8 + 56) + 192LL, 2u, 3u, (__int64)ActivityId, 0LL);
  PopFxCompleteComponentActivation(v8, v17, 1);
}
