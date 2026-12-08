/*
 * XREFs of ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$Make@VCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@@12@XZ
 *     ??$Make@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@12@XZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty(
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 v7; // rcx
  int DeviceInfoForId; // eax
  unsigned int String; // ebx
  __int64 v10; // rdx
  __int64 v11; // rbx
  char *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  char *v15; // rcx
  __int64 v16; // rbx
  char *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  const unsigned __int16 *v20; // rax
  const unsigned __int16 *v22; // r8
  const wchar_t *v23; // rax
  __int64 v24; // r9
  const wchar_t *v25; // r8
  struct IInspectable **v26; // r8
  const unsigned __int16 *v27; // r8
  int Instance; // eax
  const unsigned __int16 *v29; // r8
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v35[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v36[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v37[32]; // [rsp+70h] [rbp-90h] BYREF
  char v38[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v39[32]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v40[32]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v41[32]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v42[32]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F22E0, (const unsigned __int16 *)a3) )
  {
    SystemSettings::Accessibility::BrailleDeviceInfo::BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v39);
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                        v7,
                        (__int64)this + 216,
                        (__int64)v39);
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2498LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(&LocaleName, a3);
LABEL_16:
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v39);
      return String;
    }
    std::wstring::wstring(v35);
    if ( std::wstring::_Equal((__int64)v41, (__int64)L"Serial") )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        (__int64)&qword_1803A24F0,
        (__int64 *)v33,
        (__int64)v42);
      if ( *(_QWORD *)v33 == qword_1803A24F0 )
      {
        v10 = 2507LL;
LABEL_7:
        String = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
LABEL_15:
        std::wstring::_Tidy_deallocate((__int64)v35);
        goto LABEL_16;
      }
      v11 = *(_QWORD *)v33 + 64LL;
      v12 = std::operator+<unsigned short>(v38, (__int64)v40, (__int64)L" (");
      v13 = std::operator+<unsigned short>((__int64)v37, (__int64)v12, v11);
      v14 = std::operator+<unsigned short>((__int64)v36, v13, (__int64)L")");
      std::wstring::operator=(v35, v14);
      std::wstring::_Tidy_deallocate((__int64)v36);
      std::wstring::_Tidy_deallocate((__int64)v37);
      v15 = v38;
    }
    else
    {
      if ( !std::wstring::_Equal((__int64)v41, (__int64)L"USB") )
      {
LABEL_14:
        v20 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v35);
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v20, a3);
        goto LABEL_15;
      }
      std::wstring::wstring((__int64)v36, (__int64)L"USB");
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        (__int64)&qword_1803A2488,
        (__int64 *)v33,
        (__int64)v36);
      std::wstring::_Tidy_deallocate((__int64)v36);
      if ( *(_QWORD *)v33 == qword_1803A2488 )
      {
        v10 = 2514LL;
        goto LABEL_7;
      }
      v16 = *(_QWORD *)v33 + 64LL;
      v17 = std::operator+<unsigned short>(v36, (__int64)v40, (__int64)L" (");
      v18 = std::operator+<unsigned short>((__int64)v37, (__int64)v17, v16);
      v19 = std::operator+<unsigned short>((__int64)v38, v18, (__int64)L")");
      std::wstring::operator=(v35, v19);
      std::wstring::_Tidy_deallocate((__int64)v38);
      std::wstring::_Tidy_deallocate((__int64)v37);
      v15 = v36;
    }
    std::wstring::_Tidy_deallocate((__int64)v15);
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2410, v6) )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 216);
    v23 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)qword_1803A2410);
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v23, qword_1803A2420, v25, *(_QWORD *)(v24 + 16)) )
    {
      return SystemSettings::DataModel::GetResourceStringValue(
               L"SystemSettings_Accessibility_Braille_DeviceSelectedDescription",
               a3,
               v26);
    }
    else
    {
      return SystemSettings::DataModel::PropValueHelper::CreateString(&LocaleName, a3);
    }
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2450, v22) )
    {
      *(_QWORD *)v33 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v33);
      Instance = SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CreateInstance(
                   (__int64)this + 216,
                   (__int64 *)v33);
      String = Instance;
      if ( Instance >= 0 )
      {
        String = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(*(_QWORD *)v33 + 32LL))(
                   *(_QWORD *)v33 + 32LL,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   a3);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2533LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)Instance);
      }
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v33);
      return String;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2430, v27) )
    {
      v34 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v34);
      v34 = 0LL;
      Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleRemoveDeviceSetting,>((__int64)v33);
      std::wstring::operator=(*(_QWORD *)v33 + 248LL, (__int64)this + 216);
      v30 = *(_QWORD *)v33;
      *(_QWORD *)v33 = 0LL;
      v34 = v30;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v33);
      String = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(v34 + 32))(
                 v34 + 32,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v34);
      return String;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2490, v29) )
    {
      *(_QWORD *)v33 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v33);
      *(_QWORD *)v33 = 0LL;
      Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleSelectDeviceSetting,>((__int64)&v34);
      std::wstring::operator=(v34 + 248, (__int64)this + 216);
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
        v31,
        v34);
      v32 = v34;
      v34 = 0LL;
      *(_QWORD *)v33 = v32;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v34);
      String = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(*(_QWORD *)v33 + 32LL))(
                 *(_QWORD *)v33 + 32LL,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v33);
      return String;
    }
    return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
             (__int64)this,
             a2,
             (const unsigned __int16 *)a3);
  }
}
