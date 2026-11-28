/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_2_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_2_::_lambda_2___ @ 0x18017D698
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_1_::dtor$1 @ 0x180360FDF (_Microsoft--Diagnostics--SettingsManager--DownloadSettingsWorkCallback_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback_::_1_::dtor$0 @ 0x18036AE9C (_Microsoft--Diagnostics--SettingsManager--ApiDownloadSettingsWorkCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x18013D2CC (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017D6D4 (-SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_2_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_2_::_lambda_2___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::UtcApiManagerBase *ApiManager; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750B0, 0LL, 0LL) )
    {
      ApiManager = Microsoft::Diagnostics::LifetimeManager::GetApiManager(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     0LL,
                     a3,
                     a4);
      Microsoft::Diagnostics::UtcApiManagerBase::SetReloadSettingsCompleteEvent(ApiManager);
    }
  }
}
