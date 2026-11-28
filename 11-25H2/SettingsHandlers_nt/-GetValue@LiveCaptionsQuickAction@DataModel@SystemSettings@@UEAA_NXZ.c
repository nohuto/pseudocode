/*
 * XREFs of ?GetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAA_NXZ @ 0x18009F5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ @ 0x18009ADA8 (-EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::GetValue(
        SystemSettings::DataModel::LiveCaptionsQuickAction *this)
{
  SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(this);
  return *((_BYTE *)this + 248);
}
