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
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
  __int64 v6; // rcx
  const unsigned __int16 *v7; // r8
  int DeviceInfoForId; // eax
  unsigned int String; // ebx
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax
  void **v15; // rcx
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rax
  const unsigned __int16 *v20; // rcx
  const unsigned __int16 *v22; // r8
  _WORD *v23; // r8
  __int128 *v24; // rcx
  struct IInspectable **v25; // r8
  const unsigned __int16 *v26; // r8
  int Instance; // eax
  const unsigned __int16 *v28; // r8
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v33; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v34[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v35; // [rsp+40h] [rbp-C0h]
  void *v36[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v37; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  _OWORD v39[2]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v40[2]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v41[2]; // [rsp+D0h] [rbp-30h] BYREF
  void *v42[4]; // [rsp+F0h] [rbp-10h] BYREF
  void *v43[4]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036EF98, (const unsigned __int16 *)a3) )
  {
    v37 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v37) = 0;
    v39[0] = 0LL;
    v39[1] = si128;
    LOWORD(v39[0]) = 0;
    v40[0] = 0LL;
    v40[1] = si128;
    LOWORD(v40[0]) = 0;
    v41[0] = 0LL;
    v41[1] = si128;
    LOWORD(v41[0]) = 0;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                        v6,
                        (__int64)this + 216,
                        (char *)&v37);
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2995LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(&LocaleName, a3);
LABEL_18:
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((void **)&v37);
      return String;
    }
    *(_OWORD *)v34 = 0LL;
    v35 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v34[0]) = 0;
    if ( std::wstring::_Equal(v40, L"Serial") )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        (__int64)&qword_18042E010,
        (__int64 *)v32,
        (unsigned __int16 *)v41);
      if ( *(_QWORD *)v32 == qword_18042E010 )
      {
        v10 = 3004LL;
LABEL_7:
        String = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
LABEL_17:
        std::wstring::_Tidy_deallocate((void **)v34);
        goto LABEL_18;
      }
      v11 = (_QWORD *)(*(_QWORD *)v32 + 64LL);
      v12 = std::operator+<unsigned short>(v43, v39, L" (");
      v13 = (_QWORD *)std::operator+<unsigned short>((__int64)v42, v12, v11);
      v14 = std::operator+<unsigned short>((__int64)v36, v13, L")");
      std::wstring::operator=((__int64)v34, v14);
      std::wstring::_Tidy_deallocate(v36);
      std::wstring::_Tidy_deallocate(v42);
      v15 = v43;
    }
    else
    {
      if ( !std::wstring::_Equal(v40, L"USB") )
      {
LABEL_14:
        v20 = (const unsigned __int16 *)v34;
        if ( v35.m128i_i64[1] > 7uLL )
        {
          v20 = v34[0];
        }
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v20, a3);
        goto LABEL_17;
      }
      std::wstring::wstring(v36, L"USB");
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        (__int64)&qword_18042DFA8,
        (__int64 *)v32,
        (unsigned __int16 *)v36);
      std::wstring::_Tidy_deallocate(v36);
      if ( *(_QWORD *)v32 == qword_18042DFA8 )
      {
        v10 = 3011LL;
        goto LABEL_7;
      }
      v16 = (_QWORD *)(*(_QWORD *)v32 + 64LL);
      v17 = std::operator+<unsigned short>(v36, v39, L" (");
      v18 = (_QWORD *)std::operator+<unsigned short>((__int64)v42, v17, v16);
      v19 = std::operator+<unsigned short>((__int64)v43, v18, L")");
      std::wstring::operator=((__int64)v34, v19);
      std::wstring::_Tidy_deallocate(v43);
      std::wstring::_Tidy_deallocate(v42);
      v15 = v36;
    }
    std::wstring::_Tidy_deallocate(v15);
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036EF78, v7) )
  {
    v23 = (_WORD *)((char *)this + 216);
    if ( *((_QWORD *)this + 30) > 7uLL )
    {
      v23 = *(_WORD **)v23;
    }
    v24 = &xmmword_18042DF30;
    if ( (unsigned __int64)qword_18042DF48 > 7 )
    {
      v24 = (__int128 *)xmmword_18042DF30;
    }
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(
           (__int64)v24,
           qword_18042DF40,
           v23,
           *((_QWORD *)this + 29)) )
    {
      return SystemSettings::DataModel::GetResourceStringValue(
               (SystemSettings::DataModel *)L"SystemSettings_Accessibility_Braille_DeviceSelectedDescription",
               a3,
               v25);
    }
    else
    {
      return SystemSettings::DataModel::PropValueHelper::CreateString(&LocaleName, a3);
    }
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036EFC8, v22) )
    {
      *(_QWORD *)v32 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v32);
      Instance = SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CreateInstance(
                   (char *)this + 216,
                   (__int64 *)v32);
      String = Instance;
      if ( Instance >= 0 )
      {
        String = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(*(_QWORD *)v32 + 32LL))(
                   *(_QWORD *)v32 + 32LL,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   a3);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3030LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)Instance);
      }
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v32);
      return String;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F098, v26) )
    {
      v33 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v33);
      v33 = 0LL;
      Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleRemoveDeviceSetting,>((__int64)v32);
      std::wstring::operator=((char *)(*(_QWORD *)v32 + 248LL), (char *)this + 216);
      v29 = *(_QWORD *)v32;
      *(_QWORD *)v32 = 0LL;
      v33 = v29;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v32);
      String = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(v33 + 32))(
                 v33 + 32,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v33);
      return String;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F070, v28) )
    {
      *(_QWORD *)v32 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v32);
      *(_QWORD *)v32 = 0LL;
      Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleSelectDeviceSetting,>((__int64)&v33);
      std::wstring::operator=((char *)(v33 + 248), (char *)this + 216);
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
        v30,
        v33);
      v31 = v33;
      v33 = 0LL;
      *(_QWORD *)v32 = v31;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v33);
      String = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(*(_QWORD *)v32 + 32LL))(
                 *(_QWORD *)v32 + 32LL,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v32);
      return String;
    }
    return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
             (__int64)this,
             a2,
             (const unsigned __int16 *)a3);
  }
}
