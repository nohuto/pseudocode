/*
 * XREFs of ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E6CD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180020C60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180020D14 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021BF0 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18004EAF4 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006AE3C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180073034 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18009DF30 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetVoicePackageDownloadSize@AddVoicesSingleton@Speech@SystemSettings@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE67C (-GetVoicePackageDownloadSize@AddVoicesSingleton@Speech@SystemSettings@@QEAA_KAEBV-$basic_string@.c)
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z @ 0x1800DE914 (-IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE934 (-IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV-$basic_stri.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::GetProperty(
        SystemSettings::Speech::VoicePackageSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rbx
  int v9; // eax
  int UInt32; // ebx
  __int64 v11; // rdx
  HSTRING v12; // rcx
  HSTRING v14; // rcx
  const unsigned __int16 *v15; // r8
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, HSTRING *); // rbx
  int v18; // eax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned int v21; // ebx
  int v22; // eax
  __int64 v23; // rdi
  unsigned __int16 **StringRawBuffer; // rbx
  int v25; // eax
  __int64 v26; // rdx
  const unsigned __int16 *v27; // r8
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64, HSTRING *); // rbx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  const unsigned __int16 *v33; // r8
  unsigned __int64 VoicePackageDownloadSize; // rax
  unsigned int v35; // ebx
  int v36; // eax
  __int64 v37; // rdx
  const unsigned __int16 *v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  const unsigned __int16 *v41; // r8
  char IsVoicePackageInTransientState; // al
  const unsigned __int16 *v43; // r8
  char IsPackageInState; // al
  const unsigned __int16 *v45; // r8
  struct IInspectable **v46; // r8
  const unsigned __int16 *v47; // r8
  const unsigned __int16 *v48; // r8
  __int64 v49; // rcx
  const unsigned __int16 *v50; // r8
  bool v51; // al
  const unsigned __int16 *v52; // r8
  char v53; // al
  const WCHAR *v54; // rax
  HSTRING v55; // [rsp+20h] [rbp-20h] BYREF
  HSTRING string; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int16 v57[4]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803051E8, (const unsigned __int16 *)a3) )
  {
    string = 0LL;
    v7 = *((_QWORD *)this + 31);
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 56LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = v8(v7, &string);
    UInt32 = v9;
    if ( v9 < 0 )
    {
      v11 = 68LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v9);
      v12 = string;
LABEL_7:
      WindowsDeleteString(v12);
      return (unsigned int)UInt32;
    }
    v9 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    UInt32 = v9;
    if ( v9 < 0 )
    {
      v11 = 69LL;
      goto LABEL_6;
    }
    v14 = string;
    goto LABEL_30;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305EA0, v6) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306010, v15) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305FF0, v27) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306068, v33) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 72), a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v39 = 110LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306040, v38) )
        {
          IsVoicePackageInTransientState = SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(
                                             v40,
                                             (__int64)this + 256);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsVoicePackageInTransientState, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v39 = 114LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306168, v41) )
        {
          IsPackageInState = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
                               (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
                               (__int64)this + 256,
                               5);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsPackageInState, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v39 = 120LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306150, v43) )
        {
          if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
                 (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
                 (__int64)this + 256,
                 5) )
          {
            UInt32 = SystemSettings::DataModel::GetResourceStringValue(
                       (const WCHAR *)L"SystemSettings_Speech_VoicePackage_RemoveText",
                       a3,
                       v46);
            if ( UInt32 >= 0 )
              return 0LL;
            v39 = 126LL;
          }
          else
          {
            UInt32 = SystemSettings::DataModel::GetResourceStringValue(
                       (const WCHAR *)L"SystemSettings_Speech_VoicePackage_RetryText",
                       a3,
                       v46);
            if ( UInt32 >= 0 )
              return 0LL;
            v39 = 130LL;
          }
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306268, v45) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 292) != 0, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v39 = 135LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E91E0, v47) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v39 = 139LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2230, v48) )
        {
          v51 = SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(v49, (__int64)this + 256);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(!v51, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v39 = 143LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306240, v50) )
        {
          v53 = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
                  (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
                  (__int64)this + 256,
                  2);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v53, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v39 = 147LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803062A8, v52) )
        {
          v54 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 256);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(v54, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v39 = 151LL;
        }
        else
        {
          UInt32 = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v39 = 155LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v39,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
          (const char *)(unsigned int)UInt32);
        return (unsigned int)UInt32;
      }
      VoicePackageDownloadSize = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(
                                   v32,
                                   (__int64)this + 256);
      v35 = ((VoicePackageDownloadSize & 0xFFFFF) != 0) + (unsigned int)(VoicePackageDownloadSize >> 20);
      v55 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v55,
        0LL);
      v36 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
              (const WCHAR *)L"SystemSettings_Speech_VoicePackage_PackageSize",
              (const unsigned __int16 *)&v55,
              (unsigned __int16 **)v35);
      UInt32 = v36;
      if ( v36 >= 0 )
      {
        v36 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v55, a3);
        UInt32 = v36;
        if ( v36 >= 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v55);
          return 0LL;
        }
        v37 = 106LL;
      }
      else
      {
        v37 = 105LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v37,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v36);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v55);
      return (unsigned int)UInt32;
    }
    v55 = 0LL;
    v28 = *((_QWORD *)this + 31);
    v29 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 64LL);
    WindowsDeleteString(0LL);
    v55 = 0LL;
    v30 = v29(v28, &v55);
    UInt32 = v30;
    if ( v30 >= 0 )
    {
      v30 = SystemSettings::DataModel::PropValueHelper::CreateString(v55, a3);
      UInt32 = v30;
      if ( v30 >= 0 )
        goto LABEL_29;
      v31 = 96LL;
    }
    else
    {
      v31 = 95LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v30);
    goto LABEL_21;
  }
  v55 = 0LL;
  v16 = *((_QWORD *)this + 31);
  v17 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 56LL);
  WindowsDeleteString(0LL);
  v55 = 0LL;
  v18 = v17(v16, &v55);
  UInt32 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v18);
LABEL_21:
    v12 = v55;
    goto LABEL_7;
  }
  v20 = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(v19, (__int64)this + 256);
  v21 = ((v20 & 0xFFFFF) != 0) + (unsigned int)(v20 >> 20);
  *(_QWORD *)v57 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)v57,
    0LL);
  v22 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
          (const WCHAR *)L"SystemSettings_Speech_VoicePackage_PackageSize",
          v57,
          (unsigned __int16 **)v21);
  UInt32 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v22);
LABEL_20:
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v57);
    goto LABEL_21;
  }
  string = 0LL;
  v23 = *(_QWORD *)v57;
  StringRawBuffer = (unsigned __int16 **)WindowsGetStringRawBuffer(v55, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&string,
    0LL);
  v25 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
          (const WCHAR *)L"SystemSettings_Speech_VoicePackage_LanguageDescription",
          (const unsigned __int16 *)&string,
          StringRawBuffer,
          v23);
  UInt32 = v25;
  if ( v25 < 0 )
  {
    v26 = 88LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v25);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
    goto LABEL_20;
  }
  v25 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)string, a3);
  UInt32 = v25;
  if ( v25 < 0 )
  {
    v26 = 90LL;
    goto LABEL_19;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v57);
LABEL_29:
  v14 = v55;
LABEL_30:
  WindowsDeleteString(v14);
  return 0LL;
}
