/*
 * XREFs of ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180143010
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18002D9A0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002E040 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A1D0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006C630 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009E4E8 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DE150 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800FB43C (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetVoicePackageDownloadSize@AddVoicesSingleton@Speech@SystemSettings@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013BAD8 (-GetVoicePackageDownloadSize@AddVoicesSingleton@Speech@SystemSettings@@QEAA_KAEBV-$basic_string@.c)
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z @ 0x18013BD60 (-IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013BD80 (-IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV-$basic_stri.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  _QWORD *v19; // rcx
  unsigned __int64 v20; // rax
  unsigned int v21; // ebx
  void **v22; // rax
  int v23; // eax
  HSTRING v24; // rdi
  unsigned __int16 **StringRawBuffer; // rbx
  void **v26; // rax
  int v27; // eax
  unsigned int v28; // r8d
  __int64 v29; // rdx
  const unsigned __int16 *v30; // r8
  __int64 v31; // rdi
  __int64 (__fastcall *v32)(__int64, HSTRING *); // rbx
  int v33; // eax
  __int64 v34; // rdx
  _QWORD *v35; // rcx
  const unsigned __int16 *v36; // r8
  unsigned __int64 VoicePackageDownloadSize; // rax
  unsigned int v38; // ebx
  void **v39; // rax
  int v40; // eax
  unsigned int v41; // r8d
  __int64 v42; // rdx
  const unsigned __int16 *v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  const unsigned __int16 *v46; // r8
  unsigned __int8 IsVoicePackageInTransientState; // al
  const unsigned __int16 *v48; // r8
  unsigned __int8 IsPackageInState; // al
  const unsigned __int16 *v50; // r8
  struct IInspectable **v51; // r8
  const unsigned __int16 *v52; // r8
  const unsigned __int16 *v53; // r8
  __int64 v54; // rcx
  const unsigned __int16 *v55; // r8
  bool v56; // al
  const unsigned __int16 *v57; // r8
  unsigned __int8 v58; // al
  unsigned int v59; // r8d
  const WCHAR *v60; // rcx
  unsigned __int16 *v61; // [rsp+20h] [rbp-20h] BYREF
  HSTRING v62; // [rsp+28h] [rbp-18h] BYREF
  HSTRING string; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180383540, (const unsigned __int16 *)a3) )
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
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180384980, v6) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803849A8, v15) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180384A78, v30) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180384A50, v36) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 72), a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v44 = 110LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180384718, v43) )
        {
          IsVoicePackageInTransientState = SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(
                                             v45,
                                             (_QWORD *)this + 32);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsVoicePackageInTransientState, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v44 = 114LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180384700, v46) )
        {
          IsPackageInState = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
                               (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
                               (_QWORD *)this + 32,
                               5);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsPackageInState, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v44 = 120LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803847A0, v48) )
        {
          if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
                 (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
                 (_QWORD *)this + 32,
                 5) )
          {
            UInt32 = SystemSettings::DataModel::GetResourceStringValue(
                       (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_RemoveText",
                       a3,
                       v51);
            if ( UInt32 >= 0 )
              return 0LL;
            v44 = 126LL;
          }
          else
          {
            UInt32 = SystemSettings::DataModel::GetResourceStringValue(
                       (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_RetryText",
                       a3,
                       v51);
            if ( UInt32 >= 0 )
              return 0LL;
            v44 = 130LL;
          }
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803847B8, v50) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 292) != 0, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v44 = 135LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364C70, v52) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v44 = 139LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036EDF8, v53) )
        {
          v56 = SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(v54, (_QWORD *)this + 32);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(!v56, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v44 = 143LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180384848, v55) )
        {
          v58 = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
                  (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
                  (_QWORD *)this + 32,
                  2);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v58, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v44 = 147LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180384830, v57) )
        {
          v60 = (const WCHAR *)((char *)this + 256);
          if ( *((_QWORD *)this + 35) > 7uLL )
            v60 = *(const WCHAR **)v60;
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(v60, a3, v59);
          if ( UInt32 >= 0 )
            return 0LL;
          v44 = 151LL;
        }
        else
        {
          UInt32 = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v44 = 155LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v44,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
          (const char *)(unsigned int)UInt32);
        return (unsigned int)UInt32;
      }
      VoicePackageDownloadSize = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(
                                   v35,
                                   (_QWORD *)this + 32);
      v38 = (VoicePackageDownloadSize >> 20) + ((VoicePackageDownloadSize & 0xFFFFF) != 0);
      v62 = 0LL;
      v39 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v62);
      v40 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
              (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_PackageSize",
              (const unsigned __int16 *)v39,
              (unsigned __int16 **)v38);
      UInt32 = v40;
      if ( v40 >= 0 )
      {
        v40 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v62, a3, v41);
        UInt32 = v40;
        if ( v40 >= 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v62);
          return 0LL;
        }
        v42 = 106LL;
      }
      else
      {
        v42 = 105LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v42,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v40);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v62);
      return (unsigned int)UInt32;
    }
    v62 = 0LL;
    v31 = *((_QWORD *)this + 31);
    v32 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 64LL);
    WindowsDeleteString(0LL);
    v62 = 0LL;
    v33 = v32(v31, &v62);
    UInt32 = v33;
    if ( v33 >= 0 )
    {
      v33 = SystemSettings::DataModel::PropValueHelper::CreateString(v62, a3);
      UInt32 = v33;
      if ( v33 >= 0 )
        goto LABEL_29;
      v34 = 96LL;
    }
    else
    {
      v34 = 95LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v33);
    goto LABEL_21;
  }
  v62 = 0LL;
  v16 = *((_QWORD *)this + 31);
  v17 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 56LL);
  WindowsDeleteString(0LL);
  v62 = 0LL;
  v18 = v17(v16, &v62);
  UInt32 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v18);
LABEL_21:
    v12 = v62;
    goto LABEL_7;
  }
  v20 = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(v19, (_QWORD *)this + 32);
  v21 = (v20 >> 20) + ((v20 & 0xFFFFF) != 0);
  string = 0LL;
  v22 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&string);
  v23 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
          (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_PackageSize",
          (const unsigned __int16 *)v22,
          (unsigned __int16 **)v21);
  UInt32 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v23);
LABEL_20:
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
    goto LABEL_21;
  }
  v61 = 0LL;
  v24 = string;
  StringRawBuffer = (unsigned __int16 **)WindowsGetStringRawBuffer(v62, 0LL);
  v26 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v61);
  v27 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
          (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_LanguageDescription",
          (const unsigned __int16 *)v26,
          StringRawBuffer,
          v24);
  UInt32 = v27;
  if ( v27 < 0 )
  {
    v29 = 88LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v27);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v61);
    goto LABEL_20;
  }
  v27 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v61, a3, v28);
  UInt32 = v27;
  if ( v27 < 0 )
  {
    v29 = 90LL;
    goto LABEL_19;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v61);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
LABEL_29:
  v14 = v62;
LABEL_30:
  WindowsDeleteString(v14);
  return 0LL;
}
