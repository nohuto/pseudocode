/*
 * XREFs of CleanupPlaySound
 * Callers:
 *     <none>
 * Callees:
 *     PlaySoundDisconnect
 */

__int64 __fastcall CleanupPlaySound(__int64 a1, __int64 a2)
{
  unsigned __int32 v2; // edi
  __int64 UserSessionState; // rax
  __int64 v4; // rbx
  _QWORD *v5; // rsi
  RPC_STATUS v6; // eax

  v2 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserSessionState;
  v5 = *(_QWORD **)(UserSessionState + 58032);
  if ( v5 )
  {
    if ( *v5 )
    {
      v6 = PlaySoundDisconnect(*(RPC_BINDING_HANDLE **)(UserSessionState + 58032));
      *v5 = 0LL;
      v2 = v6;
    }
    Win32FreePool(*(void **)(v4 + 58032));
    *(_QWORD *)(v4 + 58032) = 0LL;
  }
  return v2;
}
