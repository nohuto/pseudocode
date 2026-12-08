/*
 * XREFs of EtwpApcPoolThunk
 * Callers:
 *     KiDeliverApc
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpEventWriteFull
 *     EtwpFinalizePendingStackwalkApc
 *     EtwpTraceStackWalk
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 *     memset_0
 *     PsIsThreadTerminating
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall EtwpApcPoolThunk(__int64 a1, _QWORD *a2, char *a3, _DWORD *a4, _DWORD *a5)
{
  struct _KTHREAD *CurrentThread; // r15
  _DWORD *v7; // rcx
  unsigned int **v10; // rbx
  __int64 (__fastcall *v11)(__int16 **, __int64, unsigned __int8 *, _DWORD *, _DWORD *); // rbp
  unsigned __int8 CurrentIrql; // si
  struct _KTHREAD *v13; // rbp
  __int64 v14; // rsi
  char v15; // di
  signed __int32 v16[8]; // [rsp+0h] [rbp-3A8h] BYREF
  _DWORD *v17; // [rsp+20h] [rbp-388h]
  __int64 v18; // [rsp+90h] [rbp-318h] BYREF
  _DWORD *v19; // [rsp+98h] [rbp-310h]
  _BYTE v20[40]; // [rsp+A0h] [rbp-308h] BYREF
  GUID v21; // [rsp+C8h] [rbp-2E0h]
  __int64 v22; // [rsp+F0h] [rbp-2B8h]
  int v23; // [rsp+120h] [rbp-288h]
  char v24; // [rsp+124h] [rbp-284h]
  __int16 v25; // [rsp+126h] [rbp-282h]
  int v26; // [rsp+128h] [rbp-280h]
  __m128i si128; // [rsp+130h] [rbp-278h]
  __int64 v28; // [rsp+328h] [rbp-80h]
  __int64 retaddr; // [rsp+3A8h] [rbp+0h]

  CurrentThread = KeGetCurrentThread();
  v7 = a5;
  v19 = a5;
  v10 = *(unsigned int ***)(a1 + 128);
  v11 = *(__int64 (__fastcall **)(__int16 **, __int64, unsigned __int8 *, _DWORD *, _DWORD *))(a1 + 136);
  *a2 = 0LL;
  _InterlockedOr(v16, 0);
  if ( !(*v10)[80] )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)v10 + 2, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((struct _LIST_ENTRY *)(v10 + 1));
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)v10 + 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)v10 + 1, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)v10 + 1, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    v7 = v19;
  }
  if ( v11 == EtwpStackWalkApc )
  {
    memset_0(v20, 0, 0x2A8uLL);
    v13 = KeGetCurrentThread();
    v14 = (__int64)*v10;
    v15 = *a3;
    HIDWORD(v18) = *a4;
    LODWORD(v18) = *v19;
    if ( !PsIsThreadTerminating(v13) )
    {
      if ( v15 )
      {
        v22 = v18;
        v21 = EventTracingProvGuid;
        v28 = *(_QWORD *)(v14 + 1360);
        v25 = *(_WORD *)v14;
        v23 = 1;
        v26 = 68;
        v24 = -1;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        EtwpEventWriteFull(
          (__int64)v20,
          1u,
          0,
          0,
          (PCEVENT_DESCRIPTOR)ETW_EVENT_USER_STACK_TRACE,
          0,
          0,
          0LL,
          0LL,
          0,
          0LL,
          0LL,
          0LL,
          0LL,
          0,
          0LL,
          0LL);
      }
      else
      {
        EtwpTraceStackWalk((int *)v14, 0x1000u, (__int64)v13, &v18);
      }
    }
    EtwpFinalizePendingStackwalkApc(v14, (__int64)CurrentThread, v15);
  }
  else
  {
    v17 = v7;
    guard_dispatch_icall_no_overrides(v10);
  }
  _InterlockedDecrement((volatile signed __int32 *)v10 + 44);
  RtlpInterlockedPushEntrySList((PSLIST_HEADER)v10 + 2, (PSLIST_ENTRY)(a1 + 112));
  ExReleaseRundownProtectionCacheAwareEx(
    *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)*v10 + 170) + 704LL) + 8LL * **v10),
    1u);
}
