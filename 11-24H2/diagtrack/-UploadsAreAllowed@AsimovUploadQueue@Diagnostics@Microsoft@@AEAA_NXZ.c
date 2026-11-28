/*
 * XREFs of ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180044DF8
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180188DF8 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800B9098 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800B9098.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::UploadsAreAllowed(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]

  v9 = HIDWORD(this);
  v4 = 0;
  v8 = 0;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  v7[1] = 17LL;
  v7[0] = L"DisableAllUploads";
  Microsoft::Diagnostics::SettingsManager::GetSetting(SettingsManager, v7, &v8);
  if ( byte_180474BC8 )
    return v8 == 0;
  return v4;
}
