/*
 * XREFs of ?Disconnect@CUserPlaySound@@AEAAJXZ
 * Callers:
 *     ?DisconnectPlaySound@CUserPlaySound@@SAJXZ
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     PlaySoundDisconnect
 */

RPC_STATUS __fastcall CUserPlaySound::Disconnect(CUserPlaySound *this)
{
  void *v2; // rax
  RPC_BINDING_HANDLE Binding; // [rsp+30h] [rbp+8h] BYREF

  Binding = 0LL;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
  v2 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    Binding = v2;
  }
  W32ReleasePushLockExclusiveEx((CUserPlaySound *)((char *)this + 8), 0);
  if ( Binding )
  {
    return PlaySoundDisconnect(&Binding);
  }
  else
  {
    return -1073741790;
  }
}
