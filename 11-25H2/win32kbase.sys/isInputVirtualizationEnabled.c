/*
 * XREFs of isInputVirtualizationEnabled
 * Callers:
 *     ?PostInitialize@CHidInput@@EEAAJXZ
 *     ?PostInitialize@CKeyboardSensor@@EEAAJXZ
 *     ?PostInitialize@CMouseSensor@@EEAAJXZ
 *     ?PreUninitialize@CHidInput@@EEAAXXZ
 *     ?PreUninitialize@CKeyboardSensor@@EEAAXXZ
 *     ?PreUninitialize@CMouseSensor@@EEAAXXZ
 *     CleanupLogonProcess
 *     InputUnInitialize
 *     IVStartupWorkerThread
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

bool __fastcall isInputVirtualizationEnabled(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v5; // ebx

  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 20632) )
  {
    return 0;
  }
  v5 = *(_DWORD *)(W32GetUserSessionState(v3, v2) + 20636);
  return (unsigned int)W32GetCurrentWin32kSessionId() == v5;
}
