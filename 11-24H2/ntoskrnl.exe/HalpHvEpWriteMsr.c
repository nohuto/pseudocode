/*
 * XREFs of HalpHvEpWriteMsr
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpHvEpWriteMsr(__int64 a1, unsigned int a2, unsigned __int64 a3)
{
  __int64 result; // rax

  if ( (a1 & 0x100000000LL) != 0 )
  {
    result = a3;
    __writemsr(a2, a3);
  }
  else
  {
    result = qword_140FC2020;
    if ( qword_140FC2020 )
    {
      LODWORD(a1) = a1 & 0x7FFFFFFF;
      return guard_dispatch_icall_no_overrides(a1);
    }
  }
  return result;
}
