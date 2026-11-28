/*
 * XREFs of __tailMerge_onesettingsclient_dll @ 0x180201533
 * Callers:
 *     __imp_load_OneSettingsStartDownloadSession @ 0x1802015B2 (__imp_load_OneSettingsStartDownloadSession.c)
 *     __imp_load_OneSettingsEndDownloadSession @ 0x1802015D0 (__imp_load_OneSettingsEndDownloadSession.c)
 *     __imp_load_OneSettingsFreeDownloadResponse @ 0x1802015F0 (__imp_load_OneSettingsFreeDownloadResponse.c)
 *     __imp_load_OneSettingsDownloadEndpoint @ 0x180201602 (__imp_load_OneSettingsDownloadEndpoint.c)
 *     __imp_load_OneSettingsSetConfigWideStringProperty @ 0x180201614 (__imp_load_OneSettingsSetConfigWideStringProperty.c)
 *     __imp_load_OneSettingsSetConfigHandleProperty @ 0x180201626 (__imp_load_OneSettingsSetConfigHandleProperty.c)
 *     __imp_load_OneSettingsSetConfigDwordProperty @ 0x180201638 (__imp_load_OneSettingsSetConfigDwordProperty.c)
 *     __imp_load_OneSettingsSetConfigBoolProperty @ 0x18020164A (__imp_load_OneSettingsSetConfigBoolProperty.c)
 *     __imp_load_OneSettingsFreeDownloadConfig @ 0x180201660 (__imp_load_OneSettingsFreeDownloadConfig.c)
 *     __imp_load_OneSettingsCreateDownloadConfig @ 0x180201672 (__imp_load_OneSettingsCreateDownloadConfig.c)
 *     __imp_load_OneSettingsGetResponseDwordProperty @ 0x180201684 (__imp_load_OneSettingsGetResponseDwordProperty.c)
 *     __imp_load_OneSettingsGetResponseWideStringProperty @ 0x180201696 (__imp_load_OneSettingsGetResponseWideStringProperty.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18019DFD0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_onesettingsclient_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_onesettingsclient_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
