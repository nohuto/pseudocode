/*
 * XREFs of HalpVpptUpdatePhysicalTimer
 * Callers:
 *     HalpVpptAcknowledgeInterrupt
 *     HalpVpptArmTimer
 *     HalpVpptStop
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExtEnvCriticalFailure
 *     ExtEnvSetVpptTarget
 *     HalpSetTimerAnyMode
 *     HalpTimerGetInternalData
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall HalpVpptUpdatePhysicalTimer(__int64 a1)
{
  ULONG_PTR v1; // rbx
  ULONGLONG v2; // rdi
  ULONGLONG InterruptTimePrecise; // rax
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rbx
  __int64 result; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 InternalData; // rax
  __int64 v11; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(unsigned int *)(*(_QWORD *)&HalpVpptQueue + 16LL);
  v2 = *(_QWORD *)(*(_QWORD *)&HalpVpptQueue + 32LL);
  if ( HalpVpptPhysicalTimerTarget != (_DWORD)v1 )
  {
    if ( *(_DWORD *)(*(_QWORD *)&HalpVpptPhysicalTimer + 228LL) != 3 )
    {
      InternalData = HalpTimerGetInternalData(*(__int64 *)&HalpVpptPhysicalTimer);
      guard_dispatch_icall_no_overrides(InternalData);
      if ( (*(_DWORD *)(*(_QWORD *)&HalpVpptPhysicalTimer + 224LL) & 0x200000) == 0 )
      {
        v11 = HalpTimerGetInternalData(*(__int64 *)&HalpVpptPhysicalTimer);
        guard_dispatch_icall_no_overrides(v11);
      }
    }
    if ( HalpVpptPhysicalTimerTarget != (_DWORD)v1 )
    {
      v8 = ExtEnvSetVpptTarget(a1, v1);
      if ( v8 < 0 )
      {
        ExtEnvCriticalFailure(v9, 0x114uLL, (unsigned int)HalpVpptPhysicalTimerTarget, v1, v8);
      }
      HalpVpptPhysicalTimerTarget = v1;
    }
  }
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v4 = 0LL;
  if ( InterruptTimePrecise <= v2 )
  {
    v4 = v2 - InterruptTimePrecise;
  }
  v5 = 0x989680uLL / *(_QWORD *)(*(_QWORD *)&HalpVpptPhysicalTimer + 192LL);
  if ( v5 < 0x1388 )
  {
    v5 = 5000LL;
  }
  if ( v4 >= v5 )
  {
    v5 = v4;
  }
  result = HalpSetTimerAnyMode(
             *(__int64 *)&HalpVpptPhysicalTimer,
             v5,
             v4,
             (unsigned __int64 *)&PerformanceCounter.QuadPart);
  if ( (int)result < 0 )
  {
    ExtEnvCriticalFailure(v7, 0x115uLL, *(ULONG_PTR *)&HalpVpptPhysicalTimer, v5, (int)result);
  }
  return result;
}
