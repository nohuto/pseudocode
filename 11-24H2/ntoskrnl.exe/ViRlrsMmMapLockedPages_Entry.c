/*
 * XREFs of ViRlrsMmMapLockedPages_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     VfFaultsIsSystemSufficientlyBooted
 */

__int64 __fastcall ViRlrsMmMapLockedPages_Entry(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 *v2; // r10

  result = *(_QWORD *)(a1 + 16);
  if ( !_bittest16((const signed __int16 *)(result + 10), 0xDu) )
  {
    result = VfFaultsIsSystemSufficientlyBooted();
    if ( (_DWORD)result )
    {
      return CarReportRuleViolationFromNt(196, 129LL, v2[2], *(__int16 *)(v2[2] + 10), 0LL, 2u, *v2);
    }
  }
  return result;
}
