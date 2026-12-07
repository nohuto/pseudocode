/*
 * XREFs of SaveDisabledKIRListToReg
 * Callers:
 *     InitFNTCache
 * Callees:
 *     bSetRegDWORDValue
 */

_BOOL8 __fastcall SaveDisabledKIRListToReg(int a1, int a2)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1, a2);
  return bSetRegDWORDValue(*(HANDLE *)(*(_QWORD *)(SessionState + 96) + 19616LL), L"FeatureDisabledList", a1);
}
