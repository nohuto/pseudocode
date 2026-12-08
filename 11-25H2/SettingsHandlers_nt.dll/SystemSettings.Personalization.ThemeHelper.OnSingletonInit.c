/*
 * XREFs of ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_weak_query_nothrow@AEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@@wil@@YAJAEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@PEAPEAUIWeakReference@@@Z
 *     ??$Make@VResourceMapCache@DataModel@SystemSettings@@PEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@12@$$QEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z
 *     ?InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonInit(
        SystemSettings::Personalization::ThemeHelper *this)
{
  ThemeAppModelWrapper *v2; // rcx
  struct IThemeExtensionCallback *v3; // rdx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl *v8; // rdi
  __int64 (__fastcall *v9)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **); // rax
  signed __int32 v10; // eax
  __int64 v11; // rax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap **v12; // rdx
  int HandlersResourceMap; // eax
  int v14; // edi
  SystemSettings::DataModel::ResourceMapCache *v15; // rsi
  int v16; // eax
  wil::details *v17; // rcx
  wil::details *Event; // rsi
  signed int LastErrorFailHr; // eax
  unsigned int v20; // esi
  HRESULT v21; // eax
  unsigned __int32 v22; // edi
  int v23; // edi
  int v24; // eax
  unsigned int v25; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  SystemSettings::DataModel::ResourceMapCache *dwindex; // [rsp+60h] [rbp+30h] BYREF
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v28; // [rsp+68h] [rbp+38h] BYREF
  __int64 v29; // [rsp+70h] [rbp+40h] BYREF
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v30; // [rsp+78h] [rbp+48h] BYREF

  v2 = (SystemSettings::Personalization::ThemeHelper *)((char *)this + 952);
  v3 = (SystemSettings::Personalization::ThemeHelper *)((char *)this + 232);
  if ( !this )
  {
    v3 = 0LL;
  }
  v4 = ThemeAppModelWrapper::Initialize(v2, v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      138LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v7 = *((_QWORD *)this + 30);
  if ( v7 )
  {
    *((_QWORD *)this + 30) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable,Microsoft::WRL::FtmBase>::Release(v7);
  }
  *((_QWORD *)this + 30) = 0LL;
  AcquireSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock);
  v8 = SystemSettings::DataModel::Details::s_handlersResourceMapCache;
  if ( !SystemSettings::DataModel::Details::s_handlersResourceMapCache )
  {
LABEL_16:
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    HandlersResourceMap = SystemSettings::DataModel::Details::GetHandlersResourceMap(
                            (SystemSettings::DataModel::Details *)&v28,
                            v12);
    v14 = HandlersResourceMap;
    if ( HandlersResourceMap >= 0 )
    {
      v30 = v28;
      Microsoft::WRL::Details::Make<SystemSettings::DataModel::ResourceMapCache,Windows::ApplicationModel::Resources::Core::IResourceMap *>(
        (__int64 *)&dwindex,
        &v30);
      v15 = dwindex;
      if ( dwindex )
      {
        wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset();
        v16 = wil::com_weak_query_nothrow<Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache> &>(
                &dwindex,
                &SystemSettings::DataModel::Details::s_handlersResourceMapCache);
        v14 = v16;
        if ( v16 >= 0 )
        {
          dwindex = 0LL;
          *((_QWORD *)this + 30) = v15;
          Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease((__int64 *)&dwindex);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          goto LABEL_24;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          467LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease((__int64 *)&dwindex);
      }
      else
      {
        v14 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          465LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
          (const char *)0x8007000ELL);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease((__int64 *)&dwindex);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        461LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
        (const char *)(unsigned int)HandlersResourceMap);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    ReleaseSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock);
    goto LABEL_25;
  }
  v29 = 0LL;
  v9 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::Details::s_handlersResourceMapCache + 24LL);
  if ( v9 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
  {
    while ( 1 )
    {
      v10 = *((_DWORD *)v8 + 4);
      if ( !v10 )
      {
        break;
      }
      if ( v10 == _InterlockedCompareExchange((volatile signed __int32 *)v8 + 4, v10 + 1, v10) )
      {
        (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))v8 + 3))(
          *((_QWORD *)v8 + 3),
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          &v29);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v8 + 3) + 16LL))(*((_QWORD *)v8 + 3));
        break;
      }
    }
  }
  else
  {
    v9(
      SystemSettings::DataModel::Details::s_handlersResourceMapCache,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      (struct IInspectable **)&v29);
  }
  v11 = v29;
  if ( !v29 )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v29);
    wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset();
    goto LABEL_16;
  }
  v29 = 0LL;
  *((_QWORD *)this + 30) = v11;
LABEL_24:
  ReleaseSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock);
  v14 = 0;
LABEL_25:
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      140LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v14);
    return (unsigned int)v14;
  }
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)this + 102,
      Event);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v17);
    v20 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        141LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      return v20;
    }
  }
  *((_DWORD *)this + 206) = 0;
  if ( SHCreateThread(
         (LPTHREAD_START_ROUTINE)SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread,
         this,
         0xCu,
         0LL) )
  {
    LODWORD(dwindex) = 0;
    v21 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 102, (LPDWORD)&dwindex);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        146LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v21);
      return v22;
    }
    v23 = *((_DWORD *)this + 206);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        147LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v23);
      return (unsigned int)v23;
    }
  }
  else
  {
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBAXXZ((HANDLE *)this + 102);
  }
  v24 = SystemSettings::Personalization::ThemeHelper::InitiateThemeManager(this);
  v25 = v24;
  if ( v24 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    155LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v24);
  return v25;
}
