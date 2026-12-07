/*
 * XREFs of ?GetNamedValue@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::GetNamedValue(
        SystemSettings::Speech::CVoiceTypingFluidDictationSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    *a3 = 0LL;
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180382A98, (const unsigned __int16 *)a3) )
    {
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 218), a3);
    }
    else
    {
      return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
               (__int64)this,
               a2,
               a3);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      446LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
