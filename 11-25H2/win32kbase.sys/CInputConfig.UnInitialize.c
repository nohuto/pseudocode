/*
 * XREFs of ?UnInitialize@CInputConfig@@SAXXZ
 * Callers:
 *     UnInitializeInputComponents
 * Callees:
 *     ??1CInputConfig@@AEAA@XZ
 *     GreDeleteFastMutex
 */

void __fastcall CInputConfig::UnInitialize(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  char *v5; // rbx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = *(char **)(UserSessionState + 19824);
  if ( v5 )
  {
    CInputConfig::~CInputConfig(*(struct _LIST_ENTRY ***)(UserSessionState + 19824), v3);
    GreDeleteFastMutex(v5);
  }
  *(_QWORD *)(W32GetUserSessionState(v4, v3) + 19824) = 0LL;
}
