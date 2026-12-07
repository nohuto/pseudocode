/*
 * XREFs of ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z
 */

__int64 __fastcall CConnectedSearchShellService::ShouldAddAuthHeader(CConnectedSearchShellService *this, int *a2)
{
  int CookieDeletedAndDoNotPersonalize; // r8d
  RTL_SRWLOCK *v5; // rcx
  bool v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  CookieDeletedAndDoNotPersonalize = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( CookieDeletedAndDoNotPersonalize >= 0 )
  {
    CookieDeletedAndDoNotPersonalize = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 120));
    if ( CookieDeletedAndDoNotPersonalize >= 0 )
    {
      v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 67);
      v7 = 0;
      CookieDeletedAndDoNotPersonalize = CSettingsManager::GetCookieDeletedAndDoNotPersonalize(v5, &v7);
      if ( CookieDeletedAndDoNotPersonalize >= 0 && !v7 && *(_DWORD *)(*((_QWORD *)this + 51) + 60LL) == 1 )
      {
        *a2 = 1;
      }
    }
  }
  return (unsigned int)CookieDeletedAndDoNotPersonalize;
}
