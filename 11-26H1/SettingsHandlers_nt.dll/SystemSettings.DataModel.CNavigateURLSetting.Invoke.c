/*
 * XREFs of ?Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 */

__int64 __fastcall SystemSettings::DataModel::CNavigateURLSetting::Invoke(
        SystemSettings::DataModel::CNavigateURLSetting *this,
        IUnknown *a2,
        const unsigned __int16 *a3)
{
  return SystemSettings::DataModel::LaunchImmersive(a2, *(const WCHAR **)(*((_QWORD *)this + 11) + 24LL), a3);
}
