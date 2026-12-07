/*
 * XREFs of ?UnInitialize@InputExtensibilityCallout@@SAXXZ
 * Callers:
 *     ?Initialize@InputExtensibilityCallout@@SAJXZ
 *     UnInitializeInputComponents
 * Callees:
 *     ?CloseCoreMsgPort@InputExtensibilityCallout@@QEAAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall InputExtensibilityCallout::UnInitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  char *v8; // rcx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 17432) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    InputExtensibilityCallout::CloseCoreMsgPort(*(InputExtensibilityCallout **)(UserSessionState + 17432));
    v8 = *(char **)(W32GetUserSessionState(v6, v5) + 17432);
    if ( v8 )
    {
      GreDeleteFastMutex(v8);
    }
    *(_QWORD *)(W32GetUserSessionState(v8, v7) + 17432) = 0LL;
  }
}
