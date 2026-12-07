/*
 * XREFs of VfFailDriver
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 */

unsigned __int64 __fastcall VfFailDriver(
        int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int64 result; // rax

  result = a7;
  if ( a7 )
  {
    result = *(_QWORD *)(a7 + 24);
  }
  if ( ViDdiInitialized )
  {
    return CarReportRuleViolationFromNt(a1, a2, 0LL, 0LL, 0LL, 0x1Eu, result);
  }
  return result;
}
