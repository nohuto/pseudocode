/*
 * XREFs of KiProcessExpiredTimerList
 * Callers:
 *     KiTimerExpiration
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpGetHostPerfCounter
 *     EtwpLogKernelEvent
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiProcessThreadWaitList
 *     KiTimerWaitTest
 *     PfSnTraceTimerRoutine
 *     PopFxResidentTimeoutDpcRoutine
 *     PopPepIdleTimeoutDpcRoutine
 *     RtlGetSystemTimePrecise
 */

char __fastcall KiProcessExpiredTimerList(struct _KPRCB *a1, _DWORD *a2, __int64 a3, unsigned int a4)
{
  _KTHREAD *CurrentThread; // r12
  int v5; // r14d
  unsigned int v7; // r13d
  unsigned __int64 v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // esi
  bool i; // zf
  unsigned int *v12; // r14
  unsigned int *v13; // r8
  unsigned __int64 v14; // rsi
  ULONG_PTR CombinedApcDisable; // r15
  char PreviousMode; // r12
  __int64 HostPerfCounter; // rax
  int v18; // ebx
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rax
  ULONG_PTR v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rbx
  void (*v25)(__int64, __int64, __int64, __int64); // rax
  __int64 v26; // r9
  __int64 v27; // r8
  char *v28; // rdx
  _KTHREAD *v29; // rcx
  unsigned int v30; // ebx
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // r8d
  unsigned __int64 v34; // rax
  int v36; // [rsp+30h] [rbp-99h]
  _DWORD *v37; // [rsp+38h] [rbp-91h]
  int v38; // [rsp+44h] [rbp-85h]
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp-79h] BYREF
  __int64 v40; // [rsp+58h] [rbp-71h]
  _KTHREAD *v41; // [rsp+60h] [rbp-69h]
  unsigned int v42; // [rsp+6Ch] [rbp-5Dh]
  _BYTE v43[8]; // [rsp+70h] [rbp-59h] BYREF
  __int128 v44; // [rsp+78h] [rbp-51h]
  __int128 v45; // [rsp+88h] [rbp-41h]
  _QWORD v46[2]; // [rsp+98h] [rbp-31h] BYREF
  __int128 v47; // [rsp+A8h] [rbp-21h] BYREF
  __int128 v48; // [rsp+B8h] [rbp-11h]
  _QWORD v49[4]; // [rsp+C8h] [rbp-1h] BYREF

  CurrentThread = a1->CurrentThread;
  v42 = a4;
  v5 = DWORD2(PerfGlobalGroupMask) & 0x20000;
  v40 = a3;
  v36 = DWORD2(PerfGlobalGroupMask) & 0x20000;
  v37 = a2;
  v7 = 0;
  BugCheckParameter2 = 0LL;
  v47 = 0LL;
  v38 = BYTE4(PerfGlobalGroupMask) & 0x80;
  v48 = 0LL;
  v41 = CurrentThread;
  v44 = 0LL;
  v45 = 0LL;
  do
  {
    v8 = v7++;
    v9 = _InterlockedExchange64((volatile __int64 *)(a3 + 8 * v8), 0LL);
    if ( !v9 )
    {
      continue;
    }
    v10 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)v9, 7u) )
    {
      do
      {
        if ( (++v10 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v10);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)v9 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)v9, 7u) );
      a2 = v37;
    }
    i = v5 == 0;
    v12 = a2 + 2;
    v13 = a2 + 2;
    if ( i )
    {
      v8 = KiTimerWaitTest((__int64)a1, v9, v13);
      v14 = v8;
    }
    else
    {
      *(_QWORD *)&v47 = *(_QWORD *)(v9 + 24);
      v34 = KiWaitAlways ^ _byteswap_uint64(v9 ^ __ROL8__(KiWaitNever ^ *(_QWORD *)(v9 + 48), KiWaitNever));
      if ( v34 )
      {
        *(_QWORD *)&v48 = *(_QWORD *)(v34 + 24);
      }
      else
      {
        *(_QWORD *)&v48 = 0LL;
      }
      v14 = KiTimerWaitTest((__int64)a1, v9, v13);
      *((_QWORD *)&v47 + 1) = v9;
      BYTE8(v48) = *(_BYTE *)(v9 + 1) >> 2;
      v46[1] = 32LL;
      v46[0] = &v47;
      LOBYTE(v8) = EtwTraceKernelEvent((unsigned int)v46, 1, 1073872896, 3921, 1538);
    }
    if ( v14 )
    {
      if ( a1->DeferredReadyListHead.Next )
      {
        KiProcessThreadWaitList(a1, 1, 0, 2);
      }
      CombinedApcDisable = CurrentThread->CombinedApcDisable;
      PreviousMode = CurrentThread->PreviousMode;
      if ( !v38 )
      {
        goto LABEL_31;
      }
      HostPerfCounter = 0LL;
      v18 = 0;
      if ( qword_140FD0C80 )
      {
        v19 = *(_DWORD *)(qword_140FD0C80 + 4520);
        i = !_BitScanForward((unsigned int *)&v20, v19);
        if ( !i )
        {
          do
          {
            v19 &= v19 - 1;
            v21 = qword_140FD0C80 + 32 * v20 + 4556;
            if ( v21 && (*(_DWORD *)(v21 + 4) & 0x80u) != 0 )
            {
              v18 |= 1 << *(_BYTE *)(qword_140FD0C80 + 2 * v20 + 4505);
            }
            i = !_BitScanForward((unsigned int *)&v20, v19);
          }
          while ( !i );
          HostPerfCounter = 0LL;
        }
        if ( (v18 & 2) == 0 )
        {
          *(_QWORD *)&v44 = 0LL;
LABEL_24:
          if ( (v18 & 4) != 0 )
          {
            *((_QWORD *)&v44 + 1) = RtlGetSystemTimePrecise();
            HostPerfCounter = 0LL;
          }
          else
          {
            *((_QWORD *)&v44 + 1) = 0LL;
          }
          if ( (v18 & 8) != 0 )
          {
            *(_QWORD *)&v45 = __rdtsc();
            HostPerfCounter = 0LL;
          }
          else
          {
            *(_QWORD *)&v45 = 0LL;
          }
          if ( (v18 & 0x10) != 0 )
          {
            HostPerfCounter = EtwpGetHostPerfCounter(v20);
          }
          *((_QWORD *)&v45 + 1) = HostPerfCounter;
LABEL_31:
          BugCheckParameter2 = *(_QWORD *)(v14 + 24);
          v22 = BugCheckParameter2;
          v23 = (*v37)++ & 0xF;
          v24 = &v37[6 * v23];
          v24[2] = v22;
          v24[3] = SharedUserData.TickCountQuad;
          v24[4] = 0LL;
          a1->DpcTimeCount = 0;
          v25 = (void (*)(__int64, __int64, __int64, __int64))BugCheckParameter2;
          a1->DpcRoutineActive = 1;
          v26 = (unsigned int)v37[3];
          v27 = *v12;
          v28 = *(char **)(v14 + 32);
          if ( (char *)v25 == (char *)PfSnTraceTimerRoutine )
          {
            PfSnTraceTimerRoutine((struct _KDPC *)v14, v28, (PVOID)v27, (PVOID)v26);
          }
          else if ( (char *)v25 == (char *)PopFxResidentTimeoutDpcRoutine )
          {
            PopFxResidentTimeoutDpcRoutine(v14);
          }
          else if ( v25 == PopPepIdleTimeoutDpcRoutine )
          {
            PopPepIdleTimeoutDpcRoutine(v14, (__int64)v28, v27, v26);
          }
          else
          {
            guard_dispatch_icall_no_overrides(v14);
          }
          v29 = v41;
          a1->DpcRoutineActive = 0;
          v24[4] = SharedUserData.TickCountQuad;
          if ( (_DWORD)CombinedApcDisable != v29->WaitBlock[3].SpareLong )
          {
            KeBugCheckEx(0xC7u, 5uLL, BugCheckParameter2, CombinedApcDisable, v29->CombinedApcDisable);
          }
          LOBYTE(v8) = v29->PreviousMode;
          if ( PreviousMode != (_BYTE)v8 )
          {
            KeBugCheckEx(0x1F9u, BugCheckParameter2, v29->PreviousMode, 5uLL, 0LL);
          }
          if ( v38 )
          {
            v49[3] = 8LL;
            v49[2] = &BugCheckParameter2;
            LOBYTE(v8) = EtwpHostSiloState;
            v30 = *(_DWORD *)(EtwpHostSiloState + 4520);
            for ( i = !_BitScanForward((unsigned int *)&v31, v30); !i; i = !_BitScanForward((unsigned int *)&v31, v30) )
            {
              v30 &= v30 - 1;
              v8 = EtwpHostSiloState + 32LL * (unsigned int)v31 + 4556;
              if ( v8 )
              {
                LODWORD(v8) = *(_DWORD *)(v8 + 4);
                if ( (v8 & 0x80u) != 0LL )
                {
                  v32 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v31 + 4505);
                  v33 = *(unsigned __int8 *)(EtwpHostSiloState + 2LL * (unsigned int)v31 + 4504);
                  v49[1] = 8LL;
                  v49[0] = &v43[8 * v32];
                  LOBYTE(v8) = EtwpLogKernelEvent((unsigned int)v49, EtwpHostSiloState, v33, 2, 3909, 5245442);
                }
              }
            }
            CurrentThread = v41;
          }
          else
          {
            CurrentThread = v29;
          }
          goto LABEL_7;
        }
      }
      else
      {
        LOBYTE(v18) = 30;
      }
      *(LARGE_INTEGER *)&v44 = KeQueryPerformanceCounter(0LL);
      HostPerfCounter = 0LL;
      goto LABEL_24;
    }
LABEL_7:
    a3 = v40;
    a2 = v37;
    v5 = v36;
  }
  while ( v7 < v42 );
  a1->DpcData[0].ActiveDpc = 0LL;
  if ( a1->DeferredReadyListHead.Next )
  {
    LOBYTE(v8) = KiProcessThreadWaitList(a1, 1, 0, 2);
  }
  return v8;
}
