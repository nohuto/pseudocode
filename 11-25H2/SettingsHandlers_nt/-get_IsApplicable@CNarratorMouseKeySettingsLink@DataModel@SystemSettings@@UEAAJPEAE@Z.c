/*
 * XREFs of ?get_IsApplicable@CNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E7A00
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A000C (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetIsReadMouseKeyRegKey @ 0x1800E3354 (SystemSettings--DataModel--_anonymous_namespace_--GetIsReadMouseKeyRegKey.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorMouseKeySettingsLink::get_IsApplicable(
        SystemSettings::DataModel::CNarratorMouseKeySettingsLink *this,
        bool *a2)
{
  if ( !*((_BYTE *)this + 240) )
  {
    *((_BYTE *)this + 240) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
  *a2 = SystemSettings::DataModel::_anonymous_namespace_::GetIsReadMouseKeyRegKey();
  return 0LL;
}
