/*
 * XREFs of SaveDisabledKIRListToReg
 * Callers:
 *     InitFNTCache
 * Callees:
 *     bSetRegDWORDValue
 */

_BOOL8 __fastcall SaveDisabledKIRListToReg(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 SessionState; // rax

  v2 = a1;
  SessionState = W32GetSessionState(a1, a2);
  return bSetRegDWORDValue(*(HANDLE *)(*(_QWORD *)(SessionState + 96) + 19616LL), L"FeatureDisabledList", v2);
}
