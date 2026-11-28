/*
 * XREFs of ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x180130430
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Invoke@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x18008A010 (-Invoke@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::Invoke(
        SystemSettings::DataModel::CSettingBase *a1,
        __int64 a2,
        __int128 *a3,
        const char *a4)
{
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)a1 + 62) != 1 )
  {
    *((_DWORD *)a1 + 62) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(a1, (const WCHAR *)&stru_180373928, (unsigned int)a3);
  }
  v8 = *a3;
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::Invoke(
           (__int64)a1,
           a2,
           &v8,
           a4);
}
