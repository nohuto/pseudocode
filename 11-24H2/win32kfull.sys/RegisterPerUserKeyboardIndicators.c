/*
 * XREFs of RegisterPerUserKeyboardIndicators
 * Callers:
 *     PrepareForLogoff
 * Callees:
 *     <none>
 */

__int64 __fastcall RegisterPerUserKeyboardIndicators(__int64 a1)
{
  __int64 UserSessionState; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = *(_DWORD *)L"0";
  UserSessionState = W32GetUserSessionState(a1);
  LOWORD(v4) = (*(_BYTE *)(UserSessionState + 15392) & 2) + v4;
  return FastWriteProfileStringW(a1, 13LL, (__int64)L"InitialKeyboardIndicators", (__int64)&v4);
}
