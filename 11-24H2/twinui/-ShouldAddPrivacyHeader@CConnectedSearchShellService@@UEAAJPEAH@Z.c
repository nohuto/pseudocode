/*
 * XREFs of ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x18018C4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x180186120 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18018D5B4 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z @ 0x1801A26D4 (-GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::ShouldAddPrivacyHeader(CConnectedSearchShellService *this, int *a2)
{
  __int64 result; // rax
  CSettingsManager *v5; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( (int)result >= 0 )
  {
    v6 = 0;
    result = CConnectedSearchShellService::GetShareSearchHistorySetting(
               (CConnectedSearchShellService *)((char *)this + 16),
               &v6,
               0LL);
    if ( (int)result >= 0 )
    {
      if ( !v6
        || (v5 = (CSettingsManager *)*((_QWORD *)this + 67),
            LOBYTE(v6) = 0,
            result = CSettingsManager::GetCookieDeletedAndDoNotPersonalize(v5, (bool *)&v6),
            (int)result >= 0)
        && (_BYTE)v6 )
      {
        *a2 = 1;
      }
    }
  }
  return result;
}
