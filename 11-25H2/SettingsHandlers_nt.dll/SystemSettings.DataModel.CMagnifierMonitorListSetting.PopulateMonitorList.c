/*
 * XREFs of ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z
 * Callers:
 *     ?GetSettingsCollection@CMagnifierMonitorListSetting@DataModel@SystemSettings@@MEAAJXZ
 *     ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z
 *     ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@0@@Z
 *     ??$_Emplace_reallocate@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@?$vector@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV234@$$QEAV234@@Z
 *     ??$MakeAndInitialize@VCMagnifierMonitorItem@DataModel@SystemSettings@@V123@AEAIPEBGPEBGAEAKPEBGAEA_NAEAW4MagnifierMonitorHint@23@AEB_NAEB_NAEBI@Details@WRL@Microsoft@@YAJPEAPEAVCMagnifierMonitorItem@DataModel@SystemSettings@@AEAI$$QEAPEBG2AEAK2AEA_NAEAW4MagnifierMonitorHint@45@AEB_N6AEBI@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsMultiMonitorZoomEnabled@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NXZ
 *     ?QueryInterface@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ReadGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WritePerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList(
        SystemSettings::DataModel::CMagnifierMonitorListSetting *this,
        char a2)
{
  SystemSettings::DataModel::MagnifierMonitorInfo *v5; // rdi
  SystemSettings::DataModel::MagnifierMonitorInfo *v6; // r15
  SystemSettings::DataModel::MagnifierMonitorInfo *i; // rax
  int v8; // eax
  unsigned int v9; // ebx
  volatile signed __int64 **v10; // rcx
  volatile signed __int64 **v11; // rdx
  bool IsMultiMonitorZoomEnabled; // dl
  char v13; // cl
  char v14; // r8
  int v15; // ebx
  SystemSettings::DataModel::MagnifierMonitorInfo *j; // rsi
  _BYTE *v17; // rax
  _BYTE *v18; // rcx
  char v19; // dl
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // r12d
  HSTRING *v23; // r8
  int ResourceStringById; // eax
  HSTRING v25; // rbx
  PCWSTR StringRawBuffer; // rax
  WCHAR *v27; // rax
  __int64 v28; // r8
  WCHAR *v29; // rax
  __int64 v30; // r8
  WCHAR *v31; // rax
  HSTRING v32; // rax
  HSTRING v33; // rax
  int v34; // eax
  unsigned int v35; // ebx
  SystemSettings::WindowsDefender::DefenderProviderList *v36; // rbx
  int v37; // eax
  unsigned int v38; // ebx
  int v39; // eax
  unsigned int v40; // ebx
  volatile signed __int64 **v41; // rdx
  char v42; // [rsp+60h] [rbp-1B8h] BYREF
  char v43; // [rsp+61h] [rbp-1B7h]
  bool v44; // [rsp+62h] [rbp-1B6h] BYREF
  char v45; // [rsp+63h] [rbp-1B5h] BYREF
  bool v46; // [rsp+64h] [rbp-1B4h]
  SystemSettings::WindowsDefender::DefenderProviderList *v47; // [rsp+68h] [rbp-1B0h] BYREF
  int v48; // [rsp+70h] [rbp-1A8h] BYREF
  HSTRING string; // [rsp+78h] [rbp-1A0h] BYREF
  int v50; // [rsp+80h] [rbp-198h] BYREF
  int GlobalMagnification; // [rsp+84h] [rbp-194h] BYREF
  unsigned int v52; // [rsp+88h] [rbp-190h] BYREF
  void *v53; // [rsp+90h] [rbp-188h] BYREF
  RTL_SRWLOCK *v54; // [rsp+98h] [rbp-180h] BYREF
  HSTRING v55; // [rsp+A0h] [rbp-178h] BYREF
  WCHAR *v56; // [rsp+A8h] [rbp-170h] BYREF
  SystemSettings::DataModel::MagnifierMonitorInfo *v57[2]; // [rsp+B0h] [rbp-168h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-158h]
  __int128 v59; // [rsp+C8h] [rbp-150h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-140h]
  unsigned __int64 v61; // [rsp+E0h] [rbp-138h]
  wchar_t Buffer[128]; // [rsp+F0h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( !*((_QWORD *)this + 26) )
  {
    return 0LL;
  }
  *(_OWORD *)v57 = 0LL;
  v58 = 0LL;
  SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors((__int64)v57);
  v5 = v57[0];
  v6 = v57[1];
  if ( a2 )
  {
    for ( i = v57[0]; i != v57[1]; i = (SystemSettings::DataModel::MagnifierMonitorInfo *)((char *)i + 120) )
    {
      if ( *((_BYTE *)i + 72) )
      {
        if ( v57[0] )
        {
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>((void **)v57[0], v57[1]);
          std::_Deallocate<16,0>(v5, 8 * ((v58 - (__int64)v5) >> 3));
        }
        return 2147943637LL;
      }
    }
  }
  wil::AcquireSRWLockExclusive(&v54, (RTL_SRWLOCK *)this + 39);
  v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2701LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)v8);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v54);
    if ( v5 )
    {
      std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>((void **)v5, v6);
      std::_Deallocate<16,0>(v5, 8 * ((v58 - (__int64)v5) >> 3));
    }
    return v9;
  }
  v10 = (volatile signed __int64 **)*((_QWORD *)this + 36);
  v11 = (volatile signed __int64 **)*((_QWORD *)this + 37);
  if ( v10 != v11 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>>(
      v10,
      v11);
    *((_QWORD *)this + 37) = *((_QWORD *)this + 36);
  }
  IsMultiMonitorZoomEnabled = SystemSettings::DataModel::MagnifierDisplayTech::IsMultiMonitorZoomEnabled();
  v46 = IsMultiMonitorZoomEnabled;
  v44 = IsMultiMonitorZoomEnabled;
  v13 = *((_BYTE *)this + 320);
  *((_BYTE *)this + 320) = IsMultiMonitorZoomEnabled;
  if ( !IsMultiMonitorZoomEnabled || (v14 = 1, v13) )
  {
    v14 = 0;
  }
  v43 = v14;
  v15 = 0;
  v48 = 0;
  for ( j = v5; j != v6; j = (SystemSettings::DataModel::MagnifierMonitorInfo *)((char *)j + 120) )
  {
    v42 = 1;
    v50 = 0;
    if ( IsMultiMonitorZoomEnabled )
    {
      if ( *((_BYTE *)j + 112) )
      {
        v42 = 0;
        v50 = 2;
      }
      v17 = (char *)j + 113;
    }
    else
    {
      v17 = (char *)j + 113;
      if ( *((_BYTE *)j + 113) )
      {
        goto LABEL_29;
      }
      v42 = 0;
      v50 = 1;
    }
    v18 = v17;
    if ( !IsMultiMonitorZoomEnabled )
    {
LABEL_29:
      v18 = v17;
      v19 = 1;
      if ( *v17 )
      {
        goto LABEL_31;
      }
    }
    v19 = 0;
LABEL_31:
    v45 = v19;
    GlobalMagnification = *((_DWORD *)j + 8);
    if ( v19 )
    {
      GlobalMagnification = SystemSettings::DataModel::MagnifierDisplayTech::ReadGlobalMagnification();
    }
    else if ( v14 && *v18 && *((_QWORD *)j + 7) )
    {
      v20 = SystemSettings::DataModel::MagnifierDisplayTech::ReadGlobalMagnification();
      v21 = SystemSettings::DataModel::MagnifierDisplayTech::WritePerMonitorZoom((_QWORD *)j + 5, v20);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2757LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)v21);
      }
      GlobalMagnification = v20;
      v15 = v48;
    }
    v22 = *((_DWORD *)j + 29);
    if ( !v22 )
    {
      v22 = v15 + 1;
    }
    v52 = v22;
    v59 = 0LL;
    v60 = 0LL;
    v61 = 7LL;
    LOWORD(v59) = 0;
    string = 0LL;
    WindowsDeleteString(0LL);
    v55 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Accessibility_Magnifier_DisplayLabel",
                           &v55,
                           v23);
    v25 = v55;
    if ( ResourceStringById < 0 || !v55 )
    {
      goto LABEL_48;
    }
    v56 = (WCHAR *)j;
    if ( *((_QWORD *)j + 3) > 7uLL )
    {
      v56 = *(WCHAR **)j;
    }
    WindowsDeleteString(string);
    string = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(v25, 0LL);
    if ( (int)SystemSettings::DataModel::FormatMessageArgAllocHString(StringRawBuffer, &string, (HSTRING *)v22, v56) >= 0
      && string )
    {
      v27 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign(&v59, v27, v28);
    }
    else
    {
LABEL_48:
      memset_0(Buffer, 0, sizeof(Buffer));
      v29 = (WCHAR *)j;
      if ( *((_QWORD *)j + 3) > 7uLL )
      {
        v29 = *(WCHAR **)j;
      }
      StringCchPrintfW(Buffer, 128LL, L"Display %u: %s", v22, v29);
      std::wstring::assign(&v59, Buffer, v30);
    }
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v25);
    v47 = 0LL;
    v31 = (WCHAR *)((char *)j + 40);
    if ( *((_QWORD *)j + 8) > 7uLL )
    {
      v31 = *(WCHAR **)v31;
    }
    v56 = v31;
    v32 = (HSTRING)((char *)j + 80);
    if ( *((_QWORD *)j + 13) > 7uLL )
    {
      v32 = *(HSTRING *)v32;
    }
    v55 = v32;
    v33 = (HSTRING)&v59;
    if ( v61 > 7 )
    {
      v33 = (HSTRING)v59;
    }
    string = v33;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease((volatile signed __int64 **)&v47);
    v34 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CMagnifierMonitorItem,SystemSettings::DataModel::CMagnifierMonitorItem,unsigned int &,unsigned short const *,unsigned short const *,unsigned long &,unsigned short const *,bool &,enum SystemSettings::DataModel::MagnifierMonitorHint &,bool const &,bool const &,unsigned int const &>(
            (volatile signed __int64 **)&v47,
            &v48,
            (WCHAR **)&string,
            (WCHAR **)&v55,
            &GlobalMagnification,
            &v56,
            &v42,
            &v50,
            &v45,
            (char *)&v44,
            (int *)&v52);
    v35 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2786LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v34);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease((volatile signed __int64 **)&v47);
      std::wstring::_Tidy_deallocate((void **)&v59);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v54);
      if ( v5 )
      {
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>((void **)v5, v6);
        std::_Deallocate<16,0>(v5, 8 * ((v58 - (__int64)v5) >> 3));
      }
      return v35;
    }
    v53 = 0LL;
    v36 = v47;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    v37 = SystemSettings::WindowsDefender::DefenderProviderList::QueryInterface(
            v36,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            &v53);
    v38 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2789LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease((volatile signed __int64 **)&v47);
      std::wstring::_Tidy_deallocate((void **)&v59);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v54);
      if ( v5 )
      {
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>((void **)v5, v6);
        std::_Deallocate<16,0>(v5, 8 * ((v58 - (__int64)v5) >> 3));
      }
      return v38;
    }
    v39 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 26),
            0,
            (volatile signed __int32 *)v53,
            1);
    v40 = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2790LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v39);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease((volatile signed __int64 **)&v47);
      std::wstring::_Tidy_deallocate((void **)&v59);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v54);
      if ( v5 )
      {
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>((void **)v5, v6);
        std::_Deallocate<16,0>(v5, 8 * ((v58 - (__int64)v5) >> 3));
      }
      return v40;
    }
    v41 = (volatile signed __int64 **)*((_QWORD *)this + 37);
    if ( v41 == *((volatile signed __int64 ***)this + 38) )
    {
      std::vector<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>(
        (__int64)this + 288,
        v41,
        (volatile signed __int64 **)&v47);
    }
    else
    {
      *v41 = 0LL;
      if ( v41 != (volatile signed __int64 **)&v47 )
      {
        *v41 = (volatile signed __int64 *)v47;
        v47 = 0LL;
      }
      *((_QWORD *)this + 37) += 8LL;
    }
    v15 = ++v48;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease((volatile signed __int64 **)&v47);
    std::wstring::_Tidy_deallocate((void **)&v59);
    IsMultiMonitorZoomEnabled = v46;
    v14 = v43;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v54);
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>((void **)v5, v6);
    std::_Deallocate<16,0>(v5, 8 * ((v58 - (__int64)v5) >> 3));
  }
  return 0LL;
}
