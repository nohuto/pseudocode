/*
 * XREFs of HalpInitializeTimers
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpFindTimer
 *     HalpMmAllocateMemoryInternal
 *     HalpTimerBuildKnownResourceIdString
 *     HalpTimerCalculateMaximumAllowableDrift
 *     HalpTimerGetInternalData
 *     HalpTimerRegisterBuiltinPluginsCommon
 *     HalpTimerSelectRoles
 *     HalpTimerSetProblemEx
 *     KeBugCheckEx
 *     memset_0
 *     RtlUdiv128
 */

__int64 __fastcall HalpInitializeTimers(__int64 a1)
{
  __int64 v2; // rbx
  __int64 InternalData; // rax
  int v4; // r8d
  int v5; // r8d
  ULONG_PTR *Timer; // rax
  ULONG_PTR v7; // r8
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // edx
  wchar_t *v11; // r8
  __int64 v12; // rbx
  void *MemoryInternal; // rax
  _QWORD *v14; // rdi
  unsigned int v15; // r9d
  _BYTE v17[136]; // [rsp+30h] [rbp-98h] BYREF
  int v18; // [rsp+B8h] [rbp-10h]
  int v19; // [rsp+BCh] [rbp-Ch]

  memset_0(v17, 0, sizeof(v17));
  HalpTimerLoaderBlock = a1;
  v2 = HalpStallCounter;
  HalpOriginalStallTimer = HalpStallCounter;
  InternalData = HalpTimerGetInternalData(HalpStallCounter);
  v4 = guard_dispatch_icall_no_overrides(InternalData);
  if ( v4 < 0 )
  {
    HalpTimerSetProblemEx(v2, 15, v4, (__int64)"minkernel\\hals\\lib\\timers\\common\\timer.c", 0x61Eu);
    goto LABEL_3;
  }
  v5 = HalpTimerRegisterBuiltinPluginsCommon(1);
  if ( v5 < 0 )
  {
    HalpTimerLastProblem = 14;
    goto LABEL_3;
  }
  Timer = HalpFindTimer(5, 0, 0, 0, 1);
  if ( Timer )
  {
    v7 = Timer[36];
    v8 = *((_DWORD *)Timer + 57);
    v9 = *((_DWORD *)Timer + 71);
    v18 = v8;
    v10 = *(unsigned __int16 *)(v7 + 24);
    v11 = *(wchar_t **)(v7 + 32);
    v19 = v9;
    HalpTimerBuildKnownResourceIdString((__int64)v17, v10 >> 1, v11);
  }
  v5 = HalpTimerSelectRoles();
  if ( v5 < 0 )
  {
LABEL_3:
    KeBugCheckEx(0x5Cu, 0x110uLL, 0x5250631uLL, HalpTimerLastProblem, v5);
  }
  v12 = HalpPerformanceCounter;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    MemoryInternal = (void *)HalpMmAllocateMemoryInternal(4096, 1u);
    HalpTimerReferencePage = MemoryInternal;
    v14 = MemoryInternal;
    if ( !MemoryInternal )
    {
      v5 = -1073741670;
      goto LABEL_3;
    }
    memset_0(MemoryInternal, 0, 0x1000uLL);
    v12 = HalpPerformanceCounter;
    *(_DWORD *)v14 = 1416388936;
    v14[1] = RtlUdiv128(10000000LL, 0LL, *(_QWORD *)(v12 + 192), 0LL);
  }
  qword_140FC4438 = (__int64)HalpTimerDpcRoutine;
  v15 = 0;
  HalpTimerPeriodicTimer = 8LL;
  qword_140FC4390 = (__int64)&qword_140FC4388;
  qword_140FC4388 = (__int64)&qword_140FC4388;
  off_140E00908[0] = (__int64 (__fastcall *)())HalpTimerReportIdleStateUsage;
  off_140E00900[0] = (__int64 (__fastcall *)())HalpTimerQueryWakeTime;
  HalpOriginalPerformanceCounter = v12;
  HalpTimerDpc = 275;
  qword_140FC4440 = 0LL;
  qword_140FC4458 = 0LL;
  qword_140FC4430 = 0LL;
  qword_140FC4398 = 0LL;
  dword_140FC43BC = 0;
  word_140FC43B8 = 0;
  if ( HalpAlwaysOnCounter )
  {
    HalpTimerMaximumAllowableDrift = HalpTimerCalculateMaximumAllowableDrift();
  }
  return v15;
}
