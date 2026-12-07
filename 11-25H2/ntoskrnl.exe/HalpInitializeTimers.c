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
  __int64 v5; // r8
  ULONG_PTR *Timer; // rax
  ULONG_PTR v7; // r8
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // edx
  wchar_t *v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  void *MemoryInternal; // rax
  _QWORD *v17; // rdi
  unsigned int v18; // r9d
  _BYTE v20[136]; // [rsp+30h] [rbp-98h] BYREF
  int v21; // [rsp+B8h] [rbp-10h]
  int v22; // [rsp+BCh] [rbp-Ch]

  memset_0(v20, 0, sizeof(v20));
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
  LODWORD(v5) = HalpTimerRegisterBuiltinPluginsCommon(1);
  if ( (int)v5 < 0 )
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
    v21 = v8;
    v10 = *(unsigned __int16 *)(v7 + 24);
    v11 = *(wchar_t **)(v7 + 32);
    v22 = v9;
    HalpTimerBuildKnownResourceIdString((__int64)v20, v10 >> 1, v11);
  }
  v12 = HalpTimerSelectRoles();
  v5 = (unsigned int)v12;
  if ( v12 < 0 )
  {
LABEL_3:
    KeBugCheckEx(0x5Cu, 0x110uLL, 0x5250631uLL, HalpTimerLastProblem, (int)v5);
  }
  v15 = HalpPerformanceCounter;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    MemoryInternal = (void *)HalpMmAllocateMemoryInternal(4096, 1u);
    HalpTimerReferencePage = MemoryInternal;
    v17 = MemoryInternal;
    if ( !MemoryInternal )
    {
      LODWORD(v5) = -1073741670;
      goto LABEL_3;
    }
    memset_0(MemoryInternal, 0, 0x1000uLL);
    v15 = HalpPerformanceCounter;
    *(_DWORD *)v17 = 1416388936;
    v17[1] = RtlUdiv128(10000000LL, 0LL, *(_QWORD *)(v15 + 192), 0LL);
  }
  qword_140FC4438 = (__int64)HalpTimerDpcRoutine;
  v18 = 0;
  HalpTimerPeriodicTimer = 8LL;
  qword_140FC4390 = (__int64)&qword_140FC4388;
  qword_140FC4388 = (__int64)&qword_140FC4388;
  off_140E00908[0] = (__int64 (__fastcall *)())HalpTimerReportIdleStateUsage;
  off_140E00900[0] = (__int64 (__fastcall *)())HalpTimerQueryWakeTime;
  HalpOriginalPerformanceCounter = v15;
  HalpTimerDpc = 275;
  qword_140FC4440 = 0LL;
  qword_140FC4458 = 0LL;
  qword_140FC4430 = 0LL;
  qword_140FC4398 = 0LL;
  dword_140FC43BC = 0;
  word_140FC43B8 = 0;
  if ( HalpAlwaysOnCounter )
  {
    HalpTimerMaximumAllowableDrift = HalpTimerCalculateMaximumAllowableDrift(v14, v13, v5, 0LL);
  }
  return v18;
}
