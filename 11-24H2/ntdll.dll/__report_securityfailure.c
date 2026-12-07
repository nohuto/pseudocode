/*
 * XREFs of __report_securityfailure
 * Callers:
 *     __report_rangecheckfailure
 * Callees:
 *     __raise_securityfailure
 *     RtlCaptureContext
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlCaptureContext(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_1801D2850 = retaddr;
  dword_1801D2840 = -1073740791;
  dword_1801D2844 = 1;
  dword_1801D2858 = 1;
  unk_1801D2860 = v2;
  _raise_securityfailure((_EXCEPTION_POINTERS *)&ExceptionPointers);
}
