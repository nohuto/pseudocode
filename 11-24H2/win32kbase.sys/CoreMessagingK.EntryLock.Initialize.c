/*
 * XREFs of ?Initialize@EntryLock@CoreMessagingK@@SAJXZ
 * Callers:
 *     CoreMsgInitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall CoreMessagingK::EntryLock::Initialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserCoreMessagingSessionState; // rdi
  _KMUTANT *Pool2; // rax
  unsigned int v5; // ebx

  UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(a1, a2, a3);
  Pool2 = (_KMUTANT *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x38uLL, 'LEMC');
  v5 = 0;
  if ( Pool2 )
  {
    *(_QWORD *)UserCoreMessagingSessionState = Pool2;
    KeInitializeMutex(Pool2, 0);
    *(_BYTE *)(UserCoreMessagingSessionState + 8) = 1;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v5;
}
