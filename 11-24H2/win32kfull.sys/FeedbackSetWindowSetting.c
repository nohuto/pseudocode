/*
 * XREFs of FeedbackSetWindowSetting
 * Callers:
 *     NtUserSetWindowFeedbackSetting
 * Callees:
 *     _GetProp
 *     InternalSetProp
 */

__int64 __fastcall FeedbackSetWindowSetting(__int64 a1, unsigned int a2, int a3)
{
  __int64 UserSessionState; // rax
  unsigned int v7; // ebx
  unsigned int v8; // esi
  __int64 v9; // rdx

  UserSessionState = W32GetUserSessionState(a1);
  v7 = ~(1 << a2) & (GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42550), 1u) | (0x10000 << a2));
  v8 = v7 | (1 << a2);
  v9 = *(unsigned __int16 *)(W32GetUserSessionState(a2) + 42550);
  if ( !a3 )
  {
    v8 = v7;
  }
  InternalSetProp(a1, v9, v8, 5u);
  return 1LL;
}
