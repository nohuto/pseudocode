/*
 * XREFs of ?GetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ
 */

bool __fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::GetValue(
        SystemSettings::DataModel::LiveCaptionsQuickAction *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(this, a2, a3, a4);
  return *((_BYTE *)this + 248);
}
