/*
 * XREFs of _lambda_2d26d052435d53aaafcda327126b8f93_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d26d052435d53aaafcda327126b8f93___::Run
 * Callees:
 *     ?UpdateAppViewWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 */

void __fastcall lambda_2d26d052435d53aaafcda327126b8f93_::operator()(__int64 a1)
{
  __int64 v1; // r9
  int v2; // r8d
  HWND v3; // rdx
  __int64 v4; // rcx
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(HWND *)(a1 + 24);
  v4 = *(_QWORD *)a1;
  try
  {
    Win32AppStateManager::UpdateAppViewWorker(v4, v3, v2, v1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2C5,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\win32appstatemanager.cpp",
      v5);
  }
}
