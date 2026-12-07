/*
 * XREFs of HalpPerfInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Test52061194__private_IsEnabledNoReportingNoInline
 *     KeBugCheckEx
 */

char __fastcall HalpPerfInterrupt(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // di

  v1 = *(_QWORD *)(a1 + 136);
  v2 = 0;
  if ( (unsigned int)Feature_Test52061194__private_IsEnabledNoReportingNoInline() )
  {
    if ( HalpProfileInterface != &EmonProfileInterfaceEnhanced
      || (HalpProfileFeatures & 1) == 0
      || (__readmsr(0x38Eu) & 0x80000000000000LL) == 0 )
    {
      goto LABEL_3;
    }
    if ( (_BYTE)KdDebuggerNotPresent && (__readmsr(0x570u) & 0x111100000000LL) != 0 )
    {
      KeBugCheckEx(0x17Bu, 0LL, 0x570uLL, __readmsr(0x570u), 0x111100000000uLL);
    }
  }
  else
  {
    if ( HalpProfileInterface != &EmonProfileInterfaceOriginal
      || (HalpProfileFeatures & 1) == 0
      || (__readmsr(0x38Eu) & 0x80000000000000LL) == 0 )
    {
      goto LABEL_3;
    }
    if ( (_BYTE)KdDebuggerNotPresent && (__readmsr(0x570u) & 0x111100000000LL) != 0 )
    {
      KeBugCheckEx(0x17Bu, 0LL, 0x570uLL, __readmsr(0x570u), 0x111100000000uLL);
    }
  }
  if ( HalpProfileInterface[13] )
  {
    guard_dispatch_icall_no_overrides(v1);
    v2 = 1;
  }
  if ( HalpProcessorTraceInterruptHandler )
  {
    guard_dispatch_icall_no_overrides(v1);
  }
LABEL_3:
  if ( HalpProfileInterface[13] && !v2 )
  {
    guard_dispatch_icall_no_overrides(v1);
  }
  if ( HalpPerfInterruptHandler )
  {
    guard_dispatch_icall_no_overrides(v1);
  }
  else
  {
    guard_dispatch_icall_no_overrides(v1);
    guard_dispatch_icall_no_overrides(0LL);
  }
  return 1;
}
