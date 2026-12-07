/*
 * XREFs of RegisterHvPepContext
 * Callers:
 *     RegisterHvLpiStates
 *     RegisterVmIdleStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

NTSTATUS __fastcall RegisterHvPepContext(__int64 a1)
{
  NTSTATUS result; // eax
  _QWORD v3[18]; // [rsp+20h] [rbp-A8h] BYREF

  memset(v3, 0, 0x88uLL);
  result = KeGetProcessorNumberFromIndex(*(ULONG *)(a1 + 56), (PPROCESSOR_NUMBER)v3 + 1);
  if ( result >= 0 )
  {
    LODWORD(v3[0]) = 82;
    v3[1] = a1 + 1120;
    LODWORD(v3[12]) = 1;
    return ((__int64 (__fastcall *)(_QWORD *))qword_1400195E8)(v3);
  }
  return result;
}
