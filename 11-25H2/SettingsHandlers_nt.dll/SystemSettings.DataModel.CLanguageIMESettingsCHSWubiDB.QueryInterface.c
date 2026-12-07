/*
 * XREFs of ?QueryInterface@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@LanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::LanguageIMESettingDBHolder::QueryInterface(
           (SystemSettings::DataModel::LanguageIMESettingDBHolder *)(a1 - 8),
           a2,
           a3);
}
