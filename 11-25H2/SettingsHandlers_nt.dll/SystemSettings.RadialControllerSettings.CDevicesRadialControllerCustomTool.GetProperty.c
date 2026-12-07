/*
 * XREFs of ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z
 *     ?GetRotateBaseKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z
 *     ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z
 *     ?GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::GetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  struct IInspectable **v6; // r8
  int ResourceStringValue; // ebx
  __int64 v8; // rdx
  struct IInspectable **v10; // r8
  const unsigned __int16 *v11; // r8
  __int64 v12; // r9
  HSTRING *v13; // r8
  int ResourceStringById; // eax
  __int64 v15; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rbx
  WCHAR *v18; // rax
  __int64 v19; // rbx
  const unsigned __int16 *v20; // r8
  __int64 v21; // rdx
  const unsigned __int16 *v22; // r8
  const char *v23; // r9
  struct IInspectable **v24; // r8
  const unsigned __int16 *v25; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v26; // rdi
  int v27; // ebx
  WCHAR *v28; // rax
  const unsigned __int16 *v29; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v30; // rdi
  int v31; // ebx
  WCHAR *v32; // rax
  struct IInspectable **v33; // r8
  const unsigned __int16 *v34; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v35; // rdi
  int v36; // ebx
  WCHAR *v37; // rax
  const unsigned __int16 *v38; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v39; // rdi
  int v40; // ebx
  WCHAR *v41; // rax
  struct IInspectable **v42; // r8
  __int64 v43; // rdx
  const unsigned __int16 *v44; // r8
  const char *v45; // r9
  const unsigned __int16 *v46; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v47; // rdi
  int v48; // ebx
  WCHAR *v49; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v50; // rdi
  int v51; // ebx
  WCHAR *v52; // rax
  HSTRING string; // [rsp+20h] [rbp-30h] BYREF
  void *v54[4]; // [rsp+28h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A9FC8, (const unsigned __int16 *)a3) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_CustomAction",
                            a3,
                            v6);
    if ( ResourceStringValue < 0 )
    {
      v8 = 271LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return (unsigned int)ResourceStringValue;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A9FF8, (const unsigned __int16 *)v6) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_CustomAction_Description",
                            a3,
                            v10);
    if ( ResourceStringValue < 0 )
    {
      v8 = 276LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA278, (const unsigned __int16 *)v10) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      3u,
      v12);
    if ( *((_DWORD *)this + 68) == -1 )
    {
      string = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &string,
        0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_RadialController_CustomAppTool_DefaultName",
                             &string,
                             v13);
      ResourceStringValue = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
        ResourceStringValue = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
          return 0LL;
        }
        v15 = 284LL;
      }
      else
      {
        v15 = 283LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ResourceStringById);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
      return (unsigned int)ResourceStringValue;
    }
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v18 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    std::wstring::wstring(v54, v18);
    v19 = *(_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                       (__int64 *)Instance + 44,
                       (__int64)v54)
        + 144LL * *((int *)this + 68)
        + 40;
    if ( *(_QWORD *)(v19 + 24) > 7uLL )
    {
      v19 = *(_QWORD *)v19;
    }
    std::wstring::_Tidy_deallocate(v54);
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)v19, a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 290LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA0C8, v11) )
  {
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_PossibleValues(a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 295LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A9E90, v20) )
  {
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_PossibleValues(
                            a3,
                            v21,
                            (__int64)v22,
                            v23);
    if ( ResourceStringValue < 0 )
    {
      v8 = 299LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A9EC8, v22) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_TriggerOnRotateRight_Description",
                            a3,
                            v24);
    if ( ResourceStringValue < 0 )
    {
      v8 = 304LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA240, (const unsigned __int16 *)v24) )
  {
    string = 0LL;
    v26 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v27 = *((_DWORD *)this + 68);
    v28 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v26,
                            v28,
                            v27,
                            (struct Windows::Data::Input::RadialControllerActionTriggers **)&string);
    if ( ResourceStringValue < 0 )
    {
      v8 = 309LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                            (_QWORD *)string + 3,
                            a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 310LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA210, v25) )
  {
    string = 0LL;
    v30 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v31 = *((_DWORD *)this + 68);
    v32 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v30,
                            v32,
                            v31,
                            (struct Windows::Data::Input::RadialControllerActionTriggers **)&string);
    if ( ResourceStringValue < 0 )
    {
      v8 = 315LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                            (_QWORD *)string + 3,
                            (__int64)a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 316LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A9F98, v29) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_TriggerOnRotateLeft_Description",
                            a3,
                            v33);
    if ( ResourceStringValue < 0 )
    {
      v8 = 321LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA1D8, (const unsigned __int16 *)v33) )
  {
    string = 0LL;
    v35 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v36 = *((_DWORD *)this + 68);
    v37 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v35,
                            v37,
                            v36,
                            (struct Windows::Data::Input::RadialControllerActionTriggers **)&string);
    if ( ResourceStringValue < 0 )
    {
      v8 = 326LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                            string,
                            a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 327LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA338, v34) )
  {
    string = 0LL;
    v39 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v40 = *((_DWORD *)this + 68);
    v41 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v39,
                            v41,
                            v40,
                            (struct Windows::Data::Input::RadialControllerActionTriggers **)&string);
    if ( ResourceStringValue < 0 )
    {
      v8 = 332LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                            string,
                            (__int64)a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 333LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A9D90, v38) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_TriggerOnClick_Description",
                            a3,
                            v42);
    if ( ResourceStringValue < 0 )
    {
      v8 = 338LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A9E58, (const unsigned __int16 *)v42) )
  {
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetClickBaseKey_PossibleValues(
                            a3,
                            v43,
                            (__int64)v44,
                            v45);
    if ( ResourceStringValue < 0 )
    {
      v8 = 342LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA310, v44) )
  {
    string = 0LL;
    v47 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v48 = *((_DWORD *)this + 68);
    v49 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v47,
                            v49,
                            v48,
                            (struct Windows::Data::Input::RadialControllerActionTriggers **)&string);
    if ( ResourceStringValue < 0 )
    {
      v8 = 347LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                            (_QWORD *)string + 6,
                            a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 348LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA2F0, v46) )
  {
    string = 0LL;
    v50 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v51 = *((_DWORD *)this + 68);
    v52 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v50,
                            v52,
                            v51,
                            (struct Windows::Data::Input::RadialControllerActionTriggers **)&string);
    if ( ResourceStringValue < 0 )
    {
      v8 = 353LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                            (_QWORD *)string + 6,
                            (__int64)a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 354LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
