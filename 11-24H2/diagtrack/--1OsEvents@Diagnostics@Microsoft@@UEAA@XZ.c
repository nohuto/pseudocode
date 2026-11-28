/*
 * XREFs of ??1OsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D0230
 * Callers:
 *     ??_GOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801D02E0 (--_GOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B3B4C (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18014461C (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::OsEvents::~OsEvents(_TP_TIMER **this, __int64 a2, __int64 a3, const char *a4)
{
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  _TP_TIMER *v6; // rcx
  _TP_TIMER *v7; // rcx

  *this = (_TP_TIMER *)&Microsoft::Diagnostics::OsEvents::`vftable';
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    SettingsManager,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  v6 = this[1];
  if ( v6 )
  {
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v6);
    this[1] = 0LL;
  }
  v7 = this[2];
  if ( v7 )
  {
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v7);
    this[2] = 0LL;
  }
  *this = (_TP_TIMER *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
