/*
 * XREFs of __report_securityfailure
 * Callers:
 *     __report_rangecheckfailure
 * Callees:
 *     __raise_securityfailure
 *     capture_current_context
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( IsProcessorFeaturePresent(0x17u) )
  {
    __fastfail(v2);
  }
  capture_current_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_1400C3DD0 = retaddr;
  dword_1400C3DC0 = -1073740791;
  dword_1400C3DC4 = 1;
  dword_1400C3DD8 = 1;
  unk_1400C3DE0 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
