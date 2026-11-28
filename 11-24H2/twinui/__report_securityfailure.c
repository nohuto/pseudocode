/*
 * XREFs of __report_securityfailure @ 0x1801118F4
 * Callers:
 *     __report_rangecheckfailure @ 0x1801118D8 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x1801117B8 (__raise_securityfailure.c)
 *     capture_current_context @ 0x180111998 (capture_current_context.c)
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
  qword_1804CCE90 = retaddr;
  dword_1804CCE80 = -1073740791;
  dword_1804CCE84 = 1;
  dword_1804CCE98 = 1;
  unk_1804CCEA0 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
