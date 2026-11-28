/*
 * XREFs of __report_securityfailure @ 0x140066304
 * Callers:
 *     __report_rangecheckfailure @ 0x1400662E8 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x1400661C8 (__raise_securityfailure.c)
 *     capture_current_context @ 0x1400663A8 (capture_current_context.c)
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
  qword_1400E3E30 = retaddr;
  dword_1400E3E20 = -1073740791;
  dword_1400E3E24 = 1;
  dword_1400E3E38 = 1;
  unk_1400E3E40 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
