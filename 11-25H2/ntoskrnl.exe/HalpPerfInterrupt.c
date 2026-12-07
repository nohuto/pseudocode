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
  int IsEnabledNoReportingNoInline; // eax
  unsigned __int64 v4; // rdx
  __int64 v5; // r8
  __int64 (__fastcall **v6)(); // r9
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax

  v1 = *(_QWORD *)(a1 + 136);
  v2 = 0;
  IsEnabledNoReportingNoInline = Feature_Test52061194__private_IsEnabledNoReportingNoInline();
  v6 = HalpProfileInterface;
  if ( IsEnabledNoReportingNoInline )
  {
    if ( HalpProfileInterface != &EmonProfileInterfaceEnhanced )
    {
      goto LABEL_3;
    }
    if ( (HalpProfileFeatures & 1) == 0 )
    {
      goto LABEL_3;
    }
    v8 = __readmsr(0x38Eu);
    v4 = (unsigned __int64)HIDWORD(v8) << 32;
    if ( (v8 & 0x80000000000000LL) == 0 )
    {
      goto LABEL_3;
    }
    if ( (_BYTE)KdDebuggerNotPresent )
    {
      v5 = 1392LL;
      v9 = __readmsr(0x570u);
      v4 = (unsigned __int64)HIDWORD(v9) << 32;
      if ( (v9 & 0x111100000000LL) != 0 )
      {
        KeBugCheckEx(0x17Bu, 0LL, 0x570uLL, __readmsr(0x570u), 0x111100000000uLL);
      }
    }
  }
  else
  {
    if ( HalpProfileInterface != &EmonProfileInterfaceOriginal )
    {
      goto LABEL_3;
    }
    if ( (HalpProfileFeatures & 1) == 0 )
    {
      goto LABEL_3;
    }
    v10 = __readmsr(0x38Eu);
    v4 = (unsigned __int64)HIDWORD(v10) << 32;
    if ( (v10 & 0x80000000000000LL) == 0 )
    {
      goto LABEL_3;
    }
    if ( (_BYTE)KdDebuggerNotPresent )
    {
      v5 = 1392LL;
      v11 = __readmsr(0x570u);
      v4 = (unsigned __int64)HIDWORD(v11) << 32;
      if ( (v11 & 0x111100000000LL) != 0 )
      {
        KeBugCheckEx(0x17Bu, 0LL, 0x570uLL, __readmsr(0x570u), 0x111100000000uLL);
      }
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
    guard_dispatch_icall_no_overrides(v1, v4, v5, v6);
  }
  if ( HalpPerfInterruptHandler )
  {
    guard_dispatch_icall_no_overrides(v1, v4, v5, v6);
  }
  else
  {
    guard_dispatch_icall_no_overrides(v1, v4, v5, v6);
    guard_dispatch_icall_no_overrides(0LL);
  }
  return 1;
}
