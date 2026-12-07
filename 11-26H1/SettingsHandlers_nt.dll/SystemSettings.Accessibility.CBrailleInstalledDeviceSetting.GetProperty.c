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
  __int64 v23; // rax
  __int64 v24; // rdx
  const wchar_t *v25; // rax
  __int64 v26; // r9
  const wchar_t *v27; // r8
  struct IInspectable **v28; // r8
  const unsigned __int16 *v29; // r8
  int Instance; // eax
  const unsigned __int16 *v31; // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v37[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v38[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v39[32]; // [rsp+70h] [rbp-90h] BYREF
  char v40[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v41[32]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v42[32]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v43[32]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v44[32]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F22E0, (const unsigned __int16 *)a3) )
  {
    SystemSettings::Accessibility::BrailleDeviceInfo::BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v41);
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                        v7,
                        (__int64)this + 216,
                        (__int64)v41);
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2498LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(&LocaleName, a3);
LABEL_16:
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v41);
      return String;
    }
    std::wstring::wstring(v37);
    if ( std::wstring::_Equal((__int64)v43, (__int64)L"Serial") )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        (__int64)&qword_1803A24F0,
        (__int64 *)v35,
        (__int64)v44);
      if ( *(_QWORD *)v35 == qword_1803A24F0 )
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
        std::wstring::_Tidy_deallocate((__int64)v37);
        goto LABEL_16;
      }
      v11 = *(_QWORD *)v35 + 64LL;
      v12 = std::operator+<unsigned short>(v40, (__int64)v42, (__int64)L" (");
      v13 = std::operator+<unsigned short>((__int64)v39, (__int64)v12, v11);
      v14 = std::operator+<unsigned short>((__int64)v38, v13, (__int64)L")");
      std::wstring::operator=(v37, v14);
      std::wstring::_Tidy_deallocate((__int64)v38);
      std::wstring::_Tidy_deallocate((__int64)v39);
      v15 = v40;
    }
    else
    {
      if ( !std::wstring::_Equal((__int64)v43, (__int64)L"USB") )
      {
LABEL_14:
        v20 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v37);
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v20, a3);
        goto LABEL_15;
      }
      std::wstring::wstring((__int64)v38, (__int64)L"USB");
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        (__int64)&qword_1803A2488,
        (__int64 *)v35,
        (__int64)v38);
      std::wstring::_Tidy_deallocate((__int64)v38);
      if ( *(_QWORD *)v35 == qword_1803A2488 )
      {
        v10 = 2514LL;
        goto LABEL_7;
      }
      v16 = *(_QWORD *)v35 + 64LL;
      v17 = std::operator+<unsigned short>(v38, (__int64)v42, (__int64)L" (");
      v18 = std::operator+<unsigned short>((__int64)v39, (__int64)v17, v16);
      v19 = std::operator+<unsigned short>((__int64)v40, v18, (__int64)L")");
      std::wstring::operator=(v37, v19);
      std::wstring::_Tidy_deallocate((__int64)v40);
      std::wstring::_Tidy_deallocate((__int64)v39);
      v15 = v38;
    }
    std::wstring::_Tidy_deallocate((__int64)v15);
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2410, v6) )
  {
    v23 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 216);
    v25 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)qword_1803A2410, v24, v23);
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v25, qword_1803A2420, v27, *(_QWORD *)(v26 + 16)) )
    {
      return SystemSettings::DataModel::GetResourceStringValue(
               L"SystemSettings_Accessibility_Braille_DeviceSelectedDescription",
               a3,
               v28);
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
      *(_QWORD *)v35 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v35);
      Instance = SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CreateInstance(
                   (__int64)this + 216,
                   (__int64 *)v35);
      String = Instance;
      if ( Instance >= 0 )
      {
        String = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(*(_QWORD *)v35 + 32LL))(
                   *(_QWORD *)v35 + 32LL,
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
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v35);
      return String;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2430, v29) )
    {
      v36 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v36);
      v36 = 0LL;
      Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleRemoveDeviceSetting,>((__int64)v35);
      std::wstring::operator=(*(_QWORD *)v35 + 248LL, (__int64)this + 216);
      v32 = *(_QWORD *)v35;
      *(_QWORD *)v35 = 0LL;
      v36 = v32;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v35);
      String = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(v36 + 32))(
                 v36 + 32,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v36);
      return String;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2490, v31) )
    {
      *(_QWORD *)v35 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v35);
      *(_QWORD *)v35 = 0LL;
      Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleSelectDeviceSetting,>((__int64)&v36);
      std::wstring::operator=(v36 + 248, (__int64)this + 216);
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
        v33,
        v36);
      v34 = v36;
      v36 = 0LL;
      *(_QWORD *)v35 = v34;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v36);
      String = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(*(_QWORD *)v35 + 32LL))(
                 *(_QWORD *)v35 + 32LL,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v35);
      return String;
    }
    return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
             (__int64)this,
             a2,
             (const unsigned __int16 *)a3);
  }
}
