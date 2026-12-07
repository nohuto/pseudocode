/*
 * XREFs of ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z
 * Callers:
 *     ??$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVThemePreviewItemList@Personalization@SystemSettings@@@Z
 *     ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z
 * Callees:
 *     ??$com_weak_query_nothrow@AEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@@wil@@YAJAEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@PEAPEAUIWeakReference@@@Z
 *     ??$Make@VResourceMapCache@DataModel@SystemSettings@@PEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@12@$$QEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::GetHandlersResourceMapCache(
        SystemSettings::DataModel *this,
        struct SystemSettings::DataModel::ResourceMapCache **a2)
{
  __int64 (__fastcall *v3)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **); // rax
  struct IInspectable *v4; // rax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap **v6; // rdx
  int HandlersResourceMap; // eax
  unsigned int v8; // ebx
  struct IInspectable *v9; // rsi
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  struct IInspectable *v14; // [rsp+50h] [rbp+28h] BYREF
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v15; // [rsp+58h] [rbp+30h] BYREF
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v16; // [rsp+60h] [rbp+38h] BYREF
  RTL_SRWLOCK *v17; // [rsp+68h] [rbp+40h] BYREF

  *(_QWORD *)this = 0LL;
  AcquireSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock);
  v17 = &SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock;
  if ( SystemSettings::DataModel::Details::s_handlersResourceMapCache )
  {
    v14 = 0LL;
    v3 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::Details::s_handlersResourceMapCache + 24LL);
    if ( v3 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
    {
      Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
        SystemSettings::DataModel::Details::s_handlersResourceMapCache,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        &v14);
    }
    else
    {
      v3(
        SystemSettings::DataModel::Details::s_handlersResourceMapCache,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        &v14);
    }
    v4 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      *(_QWORD *)this = v4;
      ReleaseSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock);
      return 0LL;
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v14);
    wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset();
  }
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  HandlersResourceMap = SystemSettings::DataModel::Details::GetHandlersResourceMap(
                          (SystemSettings::DataModel::Details *)&v15,
                          v6);
  v8 = HandlersResourceMap;
  if ( HandlersResourceMap >= 0 )
  {
    v16 = v15;
    Microsoft::WRL::Details::Make<SystemSettings::DataModel::ResourceMapCache,Windows::ApplicationModel::Resources::Core::IResourceMap *>(
      (__int64 *)&v14,
      &v16);
    v9 = v14;
    if ( v14 )
    {
      wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset();
      v12 = wil::com_weak_query_nothrow<Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache> &>(
              (SystemSettings::DataModel::ResourceMapCache **)&v14,
              &SystemSettings::DataModel::Details::s_handlersResourceMapCache);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v14 = 0LL;
        *(_QWORD *)this = v9;
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease((__int64 *)&v14);
        v8 = 0;
        goto LABEL_16;
      }
      v10 = (unsigned int)v12;
      v11 = 467LL;
    }
    else
    {
      v8 = -2147024882;
      v10 = 2147942414LL;
      v11 = 465LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
      (const char *)v10);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      461LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
      (const char *)(unsigned int)HandlersResourceMap);
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v17);
  return v8;
}
