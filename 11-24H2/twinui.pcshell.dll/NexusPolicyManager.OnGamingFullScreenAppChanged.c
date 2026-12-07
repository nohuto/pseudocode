/*
 * XREFs of ?OnGamingFullScreenAppChanged@NexusPolicyManager@@AEAAXXZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_ad9d478a2078827f3499dacd5b9560aa___::Invoke
 * Callees:
 *     ?GamingAppRequestsLegacyNexus@NexusPolicyManager@@CA_NXZ
 *     ?UpdateNexusShellExclusiveValue@NexusPolicyManager@@AEAAX_N@Z
 */

void __fastcall NexusPolicyManager::OnGamingFullScreenAppChanged(NexusPolicyManager *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    *((_BYTE *)this + 24) = NexusPolicyManager::GamingAppRequestsLegacyNexus();
    NexusPolicyManager::UpdateNexusShellExclusiveValue(this, 0);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4E,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\NexusPolicyManager.cpp",
      v2);
  }
}
