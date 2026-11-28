/*
 * XREFs of ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x1801845B0
 * Callers:
 *     ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z @ 0x180185AE0 (-IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z.c)
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18018A3E0 (-ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x180185790 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x18018BBC0 (-ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18018C834 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x18018F018 (-Authenticate@CAuthenticationManager@@QEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::EnsureMicrosoftAccount(CAuthenticationManager **this)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  result = CConnectedSearchShellService::ShouldBlockWeb((CConnectedSearchShellService *)(this + 1), &v3);
  if ( (int)result >= 0 && !v3 )
  {
    v3 = 0;
    result = CConnectedSearchShellService::GetShareSearchHistorySetting(
               (CConnectedSearchShellService *)(this + 1),
               &v3,
               0LL);
    if ( (int)result >= 0 )
    {
      if ( v3 )
      {
        result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 16));
        if ( (int)result >= 0 )
          return CAuthenticationManager::Authenticate(this[50]);
      }
    }
  }
  return result;
}
