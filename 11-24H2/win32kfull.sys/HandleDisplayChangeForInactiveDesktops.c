/*
 * XREFs of HandleDisplayChangeForInactiveDesktops
 * Callers:
 *     xxxBroadcastModernAppRedraw
 * Callees:
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     PostIAMShellHookMessageEx
 */

char __fastcall HandleDisplayChangeForInactiveDesktops(__int64 a1, int a2, int a3)
{
  __int64 UserSessionState; // rax
  __int64 i; // rbx
  __int64 v8; // rcx
  AtomicExecutionCheck *v9; // rcx

  UserSessionState = *(_QWORD *)(a1 + 40);
  for ( i = *(_QWORD *)(UserSessionState + 16); i; i = *(_QWORD *)(i + 32) )
  {
    if ( i != a1 )
    {
      if ( a2 )
      {
        LOBYTE(UserSessionState) = PostIAMShellHookMessageEx(i, 0x23u, 0LL);
      }
      *(_DWORD *)(i + 48) |= 0x20u;
    }
  }
  if ( a3 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    v8 = *(_QWORD *)(UserSessionState + 20064);
    if ( v8 )
    {
      v9 = *(AtomicExecutionCheck **)(v8 + 128);
      if ( v9 )
      {
        LOBYTE(UserSessionState) = SendNotifyMessageAlways(v9, 0x1Fu, 0LL, 0LL, 1u);
      }
    }
  }
  return UserSessionState;
}
