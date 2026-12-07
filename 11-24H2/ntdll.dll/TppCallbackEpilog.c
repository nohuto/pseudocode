/*
 * XREFs of TppCallbackEpilog
 * Callers:
 *     TppCleanupGroupMemberDestroy
 *     TppWorkerThread
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrUnloadDll
 *     memset$thunk$772440563353939046
 *     NtSetInformationWorkerFactory
 *     RtlLeaveCriticalSection
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlRaiseException
 *     RtlReleaseSRWLockExclusive
 *     TppBarrierAdjust
 *     TppCallbackCheckThreadAfterCallback
 *     TppFreeWait
 *     TppTimerpFree
 *     TppWorkpFree
 *     ZwAlertThreadByThreadId
 *     ZwReleaseMutant
 *     ZwReleaseSemaphore
 *     ZwSetEvent
 */

void __fastcall TppCallbackEpilog(__int64 a1)
{
  unsigned int *v1; // rsi
  __int64 i; // rdx
  unsigned int v3; // eax
  int v4; // ecx
  _RTL_SRWLOCK *v5; // r14
  char v6; // r15
  unsigned __int64 Value; // rdi
  unsigned __int64 v8; // rbx
  volatile signed __int32 *v9; // r8
  char *SchedulerSharedDataSlot; // r9
  volatile signed __int32 **v11; // rcx
  bool v12; // zf
  signed __int64 v13; // rax
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rbx
  _QWORD *v16; // rcx
  void (__fastcall *v17)(_QWORD *, LOGICAL (__fastcall *)(__int64), LOGICAL (__fastcall *)(void *), unsigned __int64, signed __int64); // rax
  __int64 v18; // r8
  unsigned int v19; // r10d
  __int64 v20; // r9
  __int64 v21; // r8
  signed __int64 v22; // rax
  signed __int64 v23; // rtt
  void *v24; // rcx
  NTSTATUS v25; // eax
  unsigned __int64 v26; // rcx
  signed __int64 v27; // rax
  signed __int64 v28; // rtt
  NTSTATUS v29; // eax
  unsigned __int64 v30; // rax
  NTSTATUS v31; // eax
  NTSTATUS v32; // eax
  signed __int64 v33; // [rsp+20h] [rbp-A9h]
  int WorkerFactoryInformation; // [rsp+28h] [rbp-A1h] BYREF
  int v35; // [rsp+2Ch] [rbp-9Dh]
  __int64 v36; // [rsp+30h] [rbp-99h]
  __int128 v37; // [rsp+38h] [rbp-91h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+50h] [rbp-79h] BYREF

  v36 = a1;
  v35 = 0;
  v1 = (unsigned int *)a1;
  memset(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  WorkerFactoryInformation = 0;
  TppCallbackCheckThreadAfterCallback(a1);
LABEL_2:
  while ( 2 )
  {
    i = (__int64)TppFreeWait;
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_3:
        v3 = v1[36];
        if ( !v3 )
        {
          *(_OWORD *)v1 = 0LL;
          *((_OWORD *)v1 + 1) = 0LL;
          *((_OWORD *)v1 + 2) = 0LL;
          *((_OWORD *)v1 + 3) = 0LL;
          *((_OWORD *)v1 + 4) = 0LL;
          *((_OWORD *)v1 + 5) = 0LL;
          *((_OWORD *)v1 + 6) = 0LL;
          *((_OWORD *)v1 + 7) = 0LL;
          *((_OWORD *)v1 + 8) = 0LL;
          return;
        }
        _BitScanForward((unsigned int *)&v4, v3);
        v35 = v4;
        v1[36] = v3 ^ (1 << v4);
        if ( v4 == 9 )
        {
          v16 = (_QWORD *)*((_QWORD *)v1 + 23);
          *((_QWORD *)v1 + 23) = 0LL;
          v17 = *(void (__fastcall **)(_QWORD *, LOGICAL (__fastcall *)(__int64), LOGICAL (__fastcall *)(void *), unsigned __int64, signed __int64))(v16[1] + 8LL);
          if ( (char *)v17 == (char *)TppWorkpFree )
          {
            TppWorkpFree(v16);
          }
          else if ( (char *)v17 == (char *)TppTimerpFree )
          {
            TppTimerpFree(v16);
          }
          else if ( (char *)v17 == (char *)TppFreeWait )
          {
            TppFreeWait((__int64)v16);
          }
          else
          {
            v17(v16, TppFreeWait, TppWorkpFree, 0x180000000uLL, v33);
          }
          goto LABEL_2;
        }
        if ( v4 != 4 )
        {
          break;
        }
        v18 = *((_QWORD *)v1 + 16);
        v19 = v1[18];
        v20 = *((_QWORD *)v1 + 23);
        if ( v18 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 416));
          _InterlockedDecrement((volatile signed __int32 *)(v18 + 420));
          _m_prefetchw((const void *)(v18 + 8));
          v27 = *(_QWORD *)(v18 + 8);
          HIDWORD(v33) = HIDWORD(v27);
          do
          {
            LODWORD(v33) = ((__int16)v27 - 1) ^ (v27 ^ ((__int16)v27 - 1)) & 0xFFFF0000;
            v28 = v27;
            v27 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 8), v33, v27);
            v33 = v27;
          }
          while ( v28 != v27 );
          v24 = *(void **)(v18 + 56);
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v20 + 144) + 416LL));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v20 + 144) + 420LL));
          v21 = *(_QWORD *)(v20 + 144);
          _m_prefetchw((const void *)(v21 + 8));
          v22 = *(_QWORD *)(v21 + 8);
          HIDWORD(v33) = HIDWORD(v22);
          do
          {
            LODWORD(v33) = ((__int16)v22 - 1) ^ (((__int16)v22 - 1) ^ v22) & 0xFFFF0000;
            v23 = v22;
            v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 8), v33, v22);
            v33 = v22;
          }
          while ( v23 != v22 );
          v24 = *(void **)(*(_QWORD *)(v20 + 144) + 56LL);
        }
        i = (__int64)TppFreeWait;
        if ( v19 == 2 )
        {
          WorkerFactoryInformation = 0;
          NtSetInformationWorkerFactory(v24, WorkerFactoryCallbackType, &WorkerFactoryInformation, 4u);
          goto LABEL_2;
        }
      }
      if ( v4 != 6 )
      {
        break;
      }
      v5 = (_RTL_SRWLOCK *)*((_QWORD *)v1 + 23);
      v37 = 0LL;
      v6 = 0;
      _m_prefetchw(&v5[7]);
      Value = v5[7].Value;
      do
      {
        if ( v6 )
        {
          RtlReleaseSRWLockExclusive(v5 + 8);
          v6 = 0;
        }
        v8 = (Value - 1) ^ (Value ^ (Value - 1)) & 0xF000000000000000uLL;
        if ( ((Value - 1) & 0xFFFFFFFFFFFFFFFLL) == 0 && ((Value >> 60) & 8) != 0 )
        {
          v9 = (volatile signed __int32 *)&v5[8];
          v8 &= ~0x8000000000000000uLL;
          v6 = 1;
          SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
          if ( SchedulerSharedDataSlot )
          {
            for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
            {
              v11 = (volatile signed __int32 **)&SchedulerSharedDataSlot[8 * (unsigned int)i];
              if ( !*v11 )
              {
                if ( v11 )
                {
                  *v11 = v9;
                }
                break;
              }
            }
          }
          if ( _interlockedbittestandset64(v9, 0LL) )
          {
            RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&v5[8], i);
          }
        }
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)&v5[7], v8, Value);
        v12 = Value == v13;
        Value = v13;
      }
      while ( !v12 );
      v1 = (unsigned int *)v36;
      i = (__int64)TppFreeWait;
      if ( v6 )
      {
        v14 = v5[9].Value;
        v5[9].Value = 0LL;
        RtlReleaseSRWLockExclusive(v5 + 8);
        i = (__int64)TppFreeWait;
        if ( v14 )
        {
          do
          {
            v15 = *(_QWORD *)v14;
            ZwAlertThreadByThreadId(*(HANDLE *)(v14 + 8));
            v14 = v15;
          }
          while ( v15 );
          goto LABEL_2;
        }
      }
    }
    switch ( v4 )
    {
      case 0:
        RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)v1 + 24));
        *((_QWORD *)v1 + 24) = 0LL;
        continue;
      case 1:
        v29 = ZwReleaseMutant((HANDLE)v1[38], 0LL);
        v26 = v29;
        if ( v29 >= 0 )
        {
          v1[38] = 0;
          continue;
        }
        v30 = v1[38];
        ExceptionRecord.ExceptionCode = -1073740019;
        goto LABEL_51;
      case 2:
        v32 = ZwSetEvent((HANDLE)v1[37], 0LL);
        v26 = v32;
        if ( v32 >= 0 )
        {
          v1[37] = 0;
          continue;
        }
        v30 = v1[37];
        ExceptionRecord.ExceptionCode = -1073740021;
LABEL_51:
        ExceptionRecord.NumberParameters = 4;
        ExceptionRecord.ExceptionInformation[2] = v30;
        ExceptionRecord.ExceptionInformation[3] = v26;
LABEL_52:
        ExceptionRecord.ExceptionInformation[0] = *((_QWORD *)v1 + 11);
        ExceptionRecord.ExceptionInformation[1] = *((_QWORD *)v1 + 12);
        memset_thunk_772440563353939046(v1, 0, 0x100uLL);
        RtlRaiseException(&ExceptionRecord);
        break;
      case 3:
        v31 = ZwReleaseSemaphore((HANDLE)v1[39], v1[40], 0LL);
        if ( v31 >= 0 )
        {
          *(_QWORD *)(v1 + 39) = 0LL;
          continue;
        }
        ExceptionRecord.ExceptionInformation[2] = v1[39];
        ExceptionRecord.ExceptionInformation[3] = v1[40];
        ExceptionRecord.ExceptionCode = -1073740020;
        ExceptionRecord.NumberParameters = 5;
        ExceptionRecord.ExceptionInformation[4] = v31;
        goto LABEL_52;
      case 5:
        TppBarrierAdjust((_RTL_SRWLOCK *)(*((_QWORD *)v1 + 22) + 32LL), -1, 0);
        *((_QWORD *)v1 + 22) = 0LL;
        continue;
      case 7:
        v25 = LdrUnloadDll(*((PVOID *)v1 + 25));
        v26 = v25;
        if ( v25 >= 0 )
        {
          *((_QWORD *)v1 + 25) = 0LL;
          continue;
        }
        v30 = *((_QWORD *)v1 + 25);
        ExceptionRecord.ExceptionCode = -1073740018;
        goto LABEL_51;
      case 8:
        LdrUnloadDll(*((PVOID *)v1 + 21));
        *((_QWORD *)v1 + 21) = 0LL;
        continue;
      default:
        goto LABEL_3;
    }
    break;
  }
}
