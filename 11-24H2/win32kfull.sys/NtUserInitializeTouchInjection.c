/*
 * XREFs of NtUserInitializeTouchInjection
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckCurrentInjectionConfiguration@@YAXXZ
 *     _InitializeTouchInjectionWorker
 *     UserSetLastError
 */

__int64 __fastcall NtUserInitializeTouchInjection(unsigned int a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx

  v6 = *(_QWORD *)(EnterCrit(0LL, 0LL) + 464);
  if ( a1 - 1 > 0xFF || (unsigned int)(a2 - 1) > 2 )
  {
    v9 = 0;
    UserSetLastError(87);
  }
  else
  {
    CheckCurrentInjectionConfiguration(v5, v4);
    v9 = InitializeTouchInjectionWorker(a1, a2, v6);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v9;
}
