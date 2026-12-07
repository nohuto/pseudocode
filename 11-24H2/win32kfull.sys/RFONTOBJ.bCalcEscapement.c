/*
 * XREFs of ?bCalcEscapement@RFONTOBJ@@QEAAHAEAVEXFORMOBJ@@J@Z
 * Callers:
 *     ?vInit@ESTROBJ@@QEAAXPEBGJAEAVUDCOBJ@@AEAVRFONTOBJ@@AEAVEXFORMOBJ@@PEAJHJJJJJJK4PEAXK@Z
 * Callees:
 *     ?bCalcEscapementP@RFONTOBJ@@QEAAHAEAVEXFORMOBJ@@J@Z
 */

__int64 __fastcall RFONTOBJ::bCalcEscapement(RFONTOBJ *this, struct EXFORMOBJ *a2, unsigned int a3)
{
  if ( a3 == *(_DWORD *)(*(_QWORD *)this + 428LL) )
  {
    return 1LL;
  }
  else
  {
    return RFONTOBJ::bCalcEscapementP(this, a2, a3);
  }
}
