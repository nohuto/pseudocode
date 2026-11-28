/*
 * XREFs of ?GetProperty@CReadingAssistColorPickerBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009E190
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18002D9A0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007FD30 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::ReadingAssistHStringEquals @ 0x18009FF8C (SystemSettings--DataModel--_anonymous_namespace_--ReadingAssistHStringEquals.c)
 *     ?_LoadColor@CReadingAssistColorPickerBase@DataModel@SystemSettings@@IEAAIXZ @ 0x1800A4794 (-_LoadColor@CReadingAssistColorPickerBase@DataModel@SystemSettings@@IEAAIXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistColorPickerBase::GetProperty(
        SystemSettings::DataModel::CReadingAssistColorPickerBase *this,
        SystemSettings::DataModel *string,
        struct IInspectable **a3)
{
  unsigned int Color; // eax
  int UInt32; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  if ( (unsigned __int8)SystemSettings::DataModel::_anonymous_namespace_::ReadingAssistHStringEquals(
                          (HSTRING)string,
                          (LPCWCH)&stru_180372810) )
  {
    Color = SystemSettings::DataModel::CReadingAssistColorPickerBase::_LoadColor(this);
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(Color, a3);
    if ( UInt32 < 0 )
    {
      v8 = 3965LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)UInt32);
      return (unsigned int)UInt32;
    }
  }
  else if ( (unsigned __int8)SystemSettings::DataModel::_anonymous_namespace_::ReadingAssistHStringEquals(
                               (HSTRING)string,
                               (LPCWCH)&stru_1803727F0) )
  {
    if ( *((_DWORD *)this + 54) == 195948557 )
      SystemSettings::DataModel::CReadingAssistColorPickerBase::_LoadColor(this);
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 54), a3);
    if ( UInt32 < 0 )
    {
      v8 = 3973LL;
      goto LABEL_4;
    }
  }
  else
  {
    UInt32 = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
               (__int64)this,
               string,
               (const unsigned __int16 *)a3);
    if ( UInt32 < 0 )
    {
      v8 = 3977LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
