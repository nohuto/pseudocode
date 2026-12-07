/*
 * XREFs of ?UnInitialize@CDesktopInputSink@@SAXXZ
 * Callers:
 *     UnInitializeInputComponents
 * Callees:
 *     ?SetDesktopInputSink@CDesktopInputSink@@SA_NPEAXAEBU_LUID@@@Z
 *     GreDeleteFastMutex
 */

void __fastcall CDesktopInputSink::UnInitialize(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  char *v3; // rcx
  struct _LUID v4; // [rsp+30h] [rbp+8h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( *(_QWORD *)(UserSessionState + 20304) )
  {
    v4 = 0LL;
    CDesktopInputSink::SetDesktopInputSink(0LL, &v4);
    v3 = *(char **)(UserSessionState + 20304);
    if ( v3 )
    {
      GreDeleteFastMutex(v3);
    }
    *(_QWORD *)(UserSessionState + 20304) = 0LL;
  }
}
