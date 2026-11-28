/*
 * XREFs of __report_gsfailure @ 0x140066210
 * Callers:
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 * Callees:
 *     __raise_securityfailure @ 0x1400661C8 (__raise_securityfailure.c)
 *     capture_previous_context @ 0x14006642C (capture_previous_context.c)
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
  qword_1400E3E30 = retaddr;
  ContextRecord.Rcx = v2;
  dword_1400E3E20 = -1073740791;
  dword_1400E3E24 = 1;
  dword_1400E3E38 = 1;
  unk_1400E3E40 = 2LL;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
