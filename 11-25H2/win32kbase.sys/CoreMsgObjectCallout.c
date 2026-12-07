/*
 * XREFs of CoreMsgObjectCallout
 * Callers:
 *     W32CalloutDispatchWorker
 * Callees:
 *     ?Acquire@EntryLock@CoreMessagingK@@QEAAXW4BugCheckCodes@2@@Z
 *     ?OnCallback@CoreMsgObject@CoreMessagingK@@SAJW4_WIN32_CALLOUTS_OPERATION@@PEAX@Z
 *     ?TraceObjectCalloutStart@Log@CoreMessagingK@@SAXW4_WIN32_CALLOUTS_OPERATION@@@Z
 *     ?TraceObjectCalloutStop@Log@CoreMessagingK@@SAXJ@Z
 */

__int64 __fastcall CoreMsgObjectCallout(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  PRKMUTEX *UserCoreMessagingSessionState; // rax
  char v16; // [rsp+40h] [rbp+18h] BYREF

  v16 = 0;
  CoreMessagingK::Log::TraceObjectCalloutStart(a1, a2, a3, a4);
  CoreMessagingK::EntryLock::Acquire(&v16, 5LL, v6);
  v7 = CoreMessagingK::CoreMsgObject::OnCallback(a1, a2);
  CoreMessagingK::Log::TraceObjectCalloutStop(v7, v8, v9, v10);
  if ( v16 )
  {
    UserCoreMessagingSessionState = (PRKMUTEX *)W32GetUserCoreMessagingSessionState(v12, v11, v13);
    KeReleaseMutex(*UserCoreMessagingSessionState, 0);
  }
  return v7;
}
