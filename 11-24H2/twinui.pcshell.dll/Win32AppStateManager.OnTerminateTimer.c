/*
 * XREFs of ?OnTerminateTimer@Win32AppStateManager@@AEAAXXZ
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::System::Threading::ITimerElapsedHandler::_)(Windows::System::Threading::IThreadPoolTimer__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::System::Threading::ITimerElapsedHandler_Microsoft::WRL::FtmBase___lambda_9755d171971b7fc9fffb1c9694e116f6___1_Windows::System::Threading::IThreadPoolTimer___::Invoke
 * Callees:
 *     ??$DebugInfo@AEAY0BO@$$CBG@AppUsageTelemetry@@SAXAEAY0BO@$$CBG@Z
 *     ??$DebugInfo@AEAY0DD@$$CBG@AppUsageTelemetry@@SAXAEAY0DD@$$CBG@Z
 *     ??$EnforcedAppCloseFailed@PEBGAEBI@AppUsageTelemetry@@SAX$$QEAPEBGAEBI@Z
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@IW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@2@@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@IW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@IW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@IW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@2@@std@@@std@@@std@@@1@V21@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnforcedAppCloseFailedCorrelated@AppUsageTelemetry@@SAXPEBGIAEBU_GUID@@I@Z
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppEngagementInfo@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppEngagementInfo@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppEngagementInfo@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?TerminateAppOnce@Win32AppStateManager@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z
 *     ?TerminateAppOnceCorrelated@Win32AppStateManager@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEBU_GUID@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall Win32AppStateManager::OnTerminateTimer(Win32AppStateManager *this)
{
  const WCHAR *v2; // rcx
  char v3; // r14
  const WCHAR **v4; // r12
  const WCHAR *v5; // rbx
  const unsigned __int16 **v6; // rsi
  unsigned int v7; // r13d
  unsigned int v8; // r12d
  char v9; // r14
  char v10; // r8
  unsigned __int16 *v11; // rdx
  Win32AppStateManager *v12; // rcx
  char v13; // al
  const WCHAR *v14; // rax
  const unsigned __int16 *v15; // rcx
  RTL_SRWLOCK *v16; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+90h] [rbp+48h] BYREF
  const WCHAR *v19; // [rsp+98h] [rbp+50h] BYREF
  struct _GUID *v20; // [rsp+A0h] [rbp+58h] BYREF
  const struct _GUID *v21; // [rsp+A8h] [rbp+60h] BYREF

  AppUsageTelemetry::DebugInfo<unsigned short const (&)[30]>((const WCHAR *)this);
  wil::AcquireSRWLockExclusive(&v16, (RTL_SRWLOCK *)this + 8);
  v3 = 0;
  v4 = (const WCHAR **)((char *)this + 104);
  v5 = (const WCHAR *)**((_QWORD **)this + 13);
LABEL_2:
  v19 = v5;
  while ( v5 != *v4 )
  {
    v6 = (const unsigned __int16 **)(v5 + 16);
    v7 = *((_DWORD *)v5 + 16);
    v18 = v7;
    *((_DWORD *)v5 + 16) = v7 + 1;
    if ( v7 > *((_DWORD *)this + 51) )
    {
      v3 = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl)
        && (std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Win32AppEngagementInfo>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Win32AppEngagementInfo>>>,0>>::find(
              (__int64 *)this + 15,
              (__int64 *)&v21,
              (unsigned __int16 *)v5 + 16),
            v21 != *((const struct _GUID **)this + 15)) )
      {
        v15 = v5 + 16;
        if ( *((_QWORD *)v5 + 7) > 7uLL )
        {
          v15 = *v6;
        }
        AppUsageTelemetry::EnforcedAppCloseFailedCorrelated(v15, v7, v21 + 4, *((_DWORD *)v5 + 17));
      }
      else
      {
        v14 = v5 + 16;
        if ( *((_QWORD *)v5 + 7) > 7uLL )
        {
          v14 = *v6;
        }
        v19 = v14;
        AppUsageTelemetry::EnforcedAppCloseFailed<unsigned short const *,unsigned int const &>(&v19, (int *)&v18);
      }
      goto LABEL_25;
    }
    v8 = *((_DWORD *)v5 + 17);
    v9 = v7 == *((_DWORD *)this + 51) || v8 == 1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl) )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Win32AppEngagementInfo>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Win32AppEngagementInfo>>>,0>>::find(
        (__int64 *)this + 15,
        (__int64 *)&v20,
        (unsigned __int16 *)v5 + 16);
      v10 = v9;
      v11 = (unsigned __int16 *)(v5 + 16);
      v12 = this;
      if ( v20 != *((struct _GUID **)this + 15) )
      {
        v13 = Win32AppStateManager::TerminateAppOnceCorrelated((__int64)this, v11, v9, v20 + 4, v8);
        goto LABEL_14;
      }
    }
    else
    {
      v10 = v9;
      v11 = (unsigned __int16 *)(v5 + 16);
      v12 = this;
    }
    v13 = Win32AppStateManager::TerminateAppOnce((__int64)v12, v11, v10);
LABEL_14:
    v3 = v13;
    if ( !v13 )
    {
      v4 = (const WCHAR **)((char *)this + 104);
LABEL_25:
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl) )
      {
        std::_Tree<std::_Tmap_traits<std::wstring,_GUID,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::erase(
          (unsigned __int16 **)this + 15,
          (unsigned __int16 *)v5 + 16);
      }
      v5 = (const WCHAR *)*std::_Tree<std::_Tmap_traits<std::wstring,std::pair<unsigned int,enum Windows::Internal::FamilySafety::AppLimits::TerminationType>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::pair<unsigned int,enum Windows::Internal::FamilySafety::AppLimits::TerminationType>>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::pair<unsigned int,enum Windows::Internal::FamilySafety::AppLimits::TerminationType>>>>>,0>(
                             (__int64)v4,
                             &v17,
                             (__int64)v5);
      goto LABEL_2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&v19);
    v5 = v19;
    v4 = (const WCHAR **)((char *)this + 104);
  }
  if ( !v3 && *((_QWORD *)this + 24) )
  {
    AppUsageTelemetry::DebugInfo<unsigned short const (&)[51]>(v2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 64LL))(*((_QWORD *)this + 24));
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 24);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
}
