/*
 * XREFs of ?Connect@CUserPlaySound@@AEAAJPEAX@Z
 * Callers:
 *     NtUserDoSoundConnect
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     PlaySoundConnect
 *     PlaySoundDisconnect
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall CUserPlaySound::Connect(CUserPlaySound *this, __int64 a2)
{
  unsigned int CurrentWin32kSessionId; // eax
  int v5; // edi
  RPC_BINDING_HANDLE v6; // rcx
  RPC_BINDING_HANDLE Binding; // [rsp+40h] [rbp+18h] BYREF

  Binding = 0LL;
  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  v5 = PlaySoundConnect(CurrentWin32kSessionId, a2, &Binding);
  if ( v5 >= 0 )
  {
    W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
    if ( !*(_QWORD *)this )
    {
      v6 = Binding;
      Binding = 0LL;
      *(_QWORD *)this = v6;
    }
    W32ReleasePushLockExclusiveEx((CUserPlaySound *)((char *)this + 8), 0);
  }
  if ( Binding )
  {
    PlaySoundDisconnect(&Binding);
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v5;
}
