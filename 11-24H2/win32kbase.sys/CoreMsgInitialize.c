/*
 * XREFs of CoreMsgInitialize
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 *     ?Initialize@EntryLock@CoreMessagingK@@SAJXZ
 *     ?Initialize@RegistrarClient@CoreMessagingK@@SAXXZ
 *     ?TraceInitializeStart@Log@CoreMessagingK@@SAXXZ
 *     ?TraceInitializeStop@Log@CoreMessagingK@@SAXJ@Z
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall CoreMsgInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 CurrentProcess; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // r9

  if ( *(_BYTE *)(W32GetUserCoreMessagingSessionState(a1, a2, a3) + 8) )
  {
    CoreMessagingK::Runtime::BugCheck(1, 0LL, 0LL);
  }
  CurrentProcess = PsGetCurrentProcess(v4, v3, v5, v6);
  if ( !(unsigned int)PsGetProcessSessionId(CurrentProcess) )
  {
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402AD210, 0LL, 0LL);
  }
  CoreMessagingK::Log::TraceInitializeStart();
  v13 = CoreMessagingK::EntryLock::Initialize(v9, v8, v10);
  if ( v13 >= 0 )
  {
    CoreMessagingK::RegistrarClient::Initialize(v12, v11, v14);
  }
  CoreMessagingK::Log::TraceInitializeStop(v13, v11, v14, v15);
  return (unsigned int)v13;
}
