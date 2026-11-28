/*
 * XREFs of __report_securityfailure @ 0x18000D068
 * Callers:
 *     __report_rangecheckfailure @ 0x18000D04C (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x18000CF28 (__raise_securityfailure.c)
 *     capture_current_context @ 0x18000D10C (capture_current_context.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(v2);
  capture_current_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_1803A00E0 = retaddr;
  dword_1803A00D0 = -1073740791;
  dword_1803A00D4 = 1;
  dword_1803A00E8 = 1;
  unk_1803A00F0 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
