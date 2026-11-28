/*
 * XREFs of __report_gsfailure @ 0x180015A80
 * Callers:
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 * Callees:
 *     __raise_securityfailure @ 0x180015A40 (__raise_securityfailure.c)
 *     capture_previous_context @ 0x180015B5C (capture_previous_context.c)
 */

void __cdecl __noreturn _report_gsfailure(uintptr_t StackCookie)
{
  DWORD64 retaddr; // [rsp+38h] [rbp+0h]
  uintptr_t v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = StackCookie;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(2u);
  capture_previous_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_1800496D0 = retaddr;
  ContextRecord.Rcx = v2;
  dword_1800496C0 = -1073740791;
  dword_1800496C4 = 1;
  dword_1800496D8 = 1;
  unk_1800496E0 = 2LL;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
