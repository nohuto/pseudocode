/*
 * XREFs of __report_gsfailure
 * Callers:
 *     __security_check_cookie
 * Callees:
 *     __raise_securityfailure
 *     capture_previous_context
 */

void __cdecl __noreturn _report_gsfailure(uintptr_t StackCookie)
{
  DWORD64 retaddr; // [rsp+38h] [rbp+0h]
  uintptr_t v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = StackCookie;
  if ( IsProcessorFeaturePresent(0x17u) )
  {
    __fastfail(2u);
  }
  capture_previous_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_1400E2E30 = retaddr;
  ContextRecord.Rcx = v2;
  dword_1400E2E20 = -1073740791;
  dword_1400E2E24 = 1;
  dword_1400E2E38 = 1;
  unk_1400E2E40 = 2LL;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
