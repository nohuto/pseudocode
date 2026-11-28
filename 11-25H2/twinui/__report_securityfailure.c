/*
 * XREFs of __report_securityfailure @ 0x180111614
 * Callers:
 *     __report_rangecheckfailure @ 0x1801115F8 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x1801114D8 (__raise_securityfailure.c)
 *     capture_current_context @ 0x1801116B8 (capture_current_context.c)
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
  qword_1804CDE90 = retaddr;
  dword_1804CDE80 = -1073740791;
  dword_1804CDE84 = 1;
  dword_1804CDE98 = 1;
  unk_1804CDEA0 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
