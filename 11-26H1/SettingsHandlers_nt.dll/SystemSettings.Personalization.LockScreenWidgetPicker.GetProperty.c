/*
 * XREFs of ?GetProperty@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::GetProperty(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 **v11; // r8
  int Value; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  unsigned __int16 *v14; // [rsp+40h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180315BA8, (const unsigned __int16 *)a3) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
    {
      if ( *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 33) >= 4uLL )
      {
        v14 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v14,
          0LL);
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               L"SystemSettings_Personalize_LockScreenWidgetsLimit_HelpText",
                               (char **)&v14,
                               v6);
        v8 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v9 = 377LL;
LABEL_8:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v9,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)ResourceStringById);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v14);
          return v8;
        }
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3);
        v8 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v9 = 378LL;
          goto LABEL_8;
        }
        goto LABEL_16;
      }
    }
    else if ( *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 32) >= 4uLL )
    {
      v14 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v14,
        0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             L"SystemSettings_Personalize_LockScreenWidgetsLimit_HelpText",
                             (char **)&v14,
                             v11);
      v8 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v9 = 387LL;
        goto LABEL_8;
      }
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3);
      v8 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v9 = 388LL;
        goto LABEL_8;
      }
LABEL_16:
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v14);
    }
  }
  else
  {
    Value = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
    v8 = Value;
    if ( Value < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        394LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)Value);
      return v8;
    }
  }
  return 0LL;
}
