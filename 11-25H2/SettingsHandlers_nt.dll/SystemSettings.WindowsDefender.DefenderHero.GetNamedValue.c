/*
 * XREFs of ?GetNamedValue@DefenderHero@WindowsDefender@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WindowsDefender::DefenderHero::GetNamedValue(
        HSTRING *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  WCHAR *StringRawBuffer; // rbx
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  const unsigned __int16 *v10; // rcx
  unsigned int String; // ebx
  unsigned __int16 v13[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  UINT32 length; // [rsp+60h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign>::GetImpl'::`2'::impl);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364DC8, v6) )
  {
    if ( !this[26] )
    {
      SystemSettings::WindowsDefender::DefenderHero::Evaluate(this);
    }
    *(_QWORD *)v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    length = 0;
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(this[26], &length);
    if ( StringRawBuffer )
    {
      if ( length )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
        v14 = -1LL;
        v15 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)StringRawBuffer,
                               (char **)v13,
                               v8);
        if ( ResourceStringById >= 0 )
        {
          v10 = *(const unsigned __int16 **)v13;
LABEL_11:
          String = SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
          return String;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          187LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderhero.cpp",
          (const char *)(unsigned int)ResourceStringById);
      }
    }
    else
    {
      StringRawBuffer = (WCHAR *)&LocaleName;
    }
    v10 = StringRawBuffer;
    goto LABEL_11;
  }
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
           (__int64)this,
           a2,
           a3);
}
