/*
 * XREFs of CleanupPlaySound
 * Callers:
 *     <none>
 * Callees:
 *     PlaySoundDisconnect
 */

__int64 __fastcall CleanupPlaySound(__int64 a1)
{
  unsigned __int32 v1; // edi
  __int64 UserSessionState; // rax
  __int64 v3; // rbx
  _QWORD *v4; // rsi
  RPC_STATUS v5; // eax

  v1 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  v3 = UserSessionState;
  v4 = *(_QWORD **)(UserSessionState + 58032);
  if ( v4 )
  {
    if ( *v4 )
    {
      v5 = PlaySoundDisconnect(*(RPC_BINDING_HANDLE **)(UserSessionState + 58032));
      *v4 = 0LL;
      v1 = v5;
    }
    Win32FreePool(*(void **)(v3 + 58032));
    *(_QWORD *)(v3 + 58032) = 0LL;
  }
  return v1;
}
