/*
 * XREFs of ?GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z
 * Callers:
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetSystemProfileResourceMap@@YAJPEBG0PEAPEAUIResourceManager@Core@Resources@ApplicationModel@Windows@@PEAPEAUIResourceMap@2345@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::Details::GetHandlersResourceMap(
        SystemSettings::DataModel::Details *this,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap **a2)
{
  const unsigned __int16 *v3; // rdx
  const unsigned __int16 *v4; // rcx
  struct IResourceManager **v5; // r8
  struct Windows::ApplicationModel::Resources::Core::IResourceMap **v6; // r9
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v7; // rax
  int SystemProfileResourceMap; // eax
  unsigned int v9; // ebx
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp+8h] BYREF
  HMODULE phModule; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  AcquireSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapLock);
  v13 = &SystemSettings::DataModel::Details::s_handlersResourceMapLock;
  v7 = SystemSettings::DataModel::Details::s_handlersResourceMap;
  if ( !SystemSettings::DataModel::Details::s_handlersResourceMap )
  {
    SystemProfileResourceMap = GetSystemProfileResourceMap(v4, v3, v5, v6);
    v9 = SystemProfileResourceMap;
    if ( SystemProfileResourceMap < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        412LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
        (const char *)(unsigned int)SystemProfileResourceMap);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
      return v9;
    }
    phModule = 0LL;
    if ( !GetModuleHandleExW(5u, &LocaleName, &phModule) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x1A3,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
        v11);
    }
    v7 = SystemSettings::DataModel::Details::s_handlersResourceMap;
  }
  *(_QWORD *)this = v7;
  (*(void (__fastcall **)(struct Windows::ApplicationModel::Resources::Core::IResourceMap *))(*(_QWORD *)SystemSettings::DataModel::Details::s_handlersResourceMap
                                                                                            + 8LL))(SystemSettings::DataModel::Details::s_handlersResourceMap);
  ReleaseSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapLock);
  return 0LL;
}
