/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT
 * Callers:
 *     <none>
 * Callees:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 *     CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int AppAccountSettings; // eax
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  AppAccountSettings = AccountsSettingsController::_RetrieveAppAccountSettings(
                         *(AccountsSettingsController **)(a1 + 72),
                         a2,
                         a3);
  v5 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v5 + 155) )
  {
    *(_QWORD *)&v7 = *(_QWORD *)(a1 + 72);
    DWORD2(v7) = AppAccountSettings;
    CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___(v5, &v7);
  }
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 72));
  return 0LL;
}
