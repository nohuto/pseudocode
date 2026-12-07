/*
 * XREFs of ?TerminateAppCorrelated@UwpAppStateManager@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@AEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace@AEAPEBGUTerminationCorrelation@UwpAppStateManager@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@PEAX@std@@_N@1@AEAPEBG$$QEAUTerminationCorrelation@UwpAppStateManager@@@Z
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@@std@@@std@@@1@V21@@Z
 *     ??$find@PEBGU?$less@X@std@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppEngagementPackageInfo@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppEngagementPackageInfo@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppEngagementPackageInfo@@@2@@std@@@std@@@std@@@1@AEBQEBG@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CloseWinRTApplicationViewCorrelated@@YAJPEAUIWinRTApplicationView@@@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 *     ?EnforcedAppCloseFailedCorrelated@AppUsageTelemetry@@SAXPEBGIAEBU_GUID@@I@Z
 *     ?GetActiveViews@UwpAppPackageInfo@@QEAA?AV?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@XZ
 *     ?GetPresentViews@UwpAppEngagementPackageInfo@@QEAA?AV?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall UwpAppStateManager::TerminateAppCorrelated(
        __int64 a1,
        unsigned __int16 *a2,
        int a3,
        const struct _GUID *a4)
{
  unsigned __int16 *v5; // r15
  char v7; // di
  _QWORD *PresentViews; // rax
  _QWORD *ActiveViews; // rax
  __int128 v10; // kr00_16
  __int64 v11; // rcx
  signed int v12; // ebx
  struct IWinRTApplicationView **i; // rdi
  int v14; // eax
  bool v15; // si
  __int64 v16; // r12
  __int64 v17; // r13
  __int64 v18; // rbx
  __int64 v19; // rdi
  unsigned __int16 *v21; // [rsp+28h] [rbp-61h] BYREF
  __int64 v22; // [rsp+30h] [rbp-59h] BYREF
  std::_Ref_count_base *v23; // [rsp+38h] [rbp-51h]
  RTL_SRWLOCK *v24; // [rsp+40h] [rbp-49h] BYREF
  __int128 v25; // [rsp+48h] [rbp-41h] BYREF
  __int64 v26; // [rsp+58h] [rbp-31h]
  struct _GUID v27; // [rsp+60h] [rbp-29h] BYREF
  int v28; // [rsp+70h] [rbp-19h]
  struct _GUID v29; // [rsp+78h] [rbp-11h] BYREF
  unsigned int v30; // [rsp+88h] [rbp-1h]

  v5 = a2;
  v21 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl);
  v25 = 0LL;
  v26 = 0LL;
  v7 = 0;
  v29 = 0LL;
  v30 = 0;
  wil::AcquireSRWLockExclusive(&v24, (RTL_SRWLOCK *)(a1 + 48));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<UwpAppEngagementPackageInfo>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<UwpAppEngagementPackageInfo>>>,0>>::find<unsigned short const *,std::less<void>,0>(
      (__int64 *)(a1 + 72),
      &v22,
      (char **)&v21);
    if ( v22 != *(_QWORD *)(a1 + 72) )
    {
      PresentViews = (_QWORD *)UwpAppEngagementPackageInfo::GetPresentViews(*(_QWORD *)(v22 + 64), (__int64)&v27);
      std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::operator=(&v25, PresentViews);
      std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::_Tidy((__int64)&v27);
    }
  }
  else
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<UwpAppEngagementPackageInfo>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<UwpAppEngagementPackageInfo>>>,0>>::find<unsigned short const *,std::less<void>,0>(
      (__int64 *)(a1 + 56),
      &v22,
      (char **)&v21);
    if ( v22 != *(_QWORD *)(a1 + 56) )
    {
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v22, (_QWORD *)(v22 + 64));
      ActiveViews = (_QWORD *)UwpAppPackageInfo::GetActiveViews(v22, (__int64)&v27);
      std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::operator=(&v25, ActiveViews);
      std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::_Tidy((__int64)&v27);
      if ( v23 )
      {
        std::_Ref_count_base::_Decref(v23);
      }
    }
  }
  v10 = v25;
  if ( (_QWORD)v25 != *((_QWORD *)&v25 + 1) )
  {
    v27 = *a4;
    v28 = a3;
    std::_Tree<std::_Tmap_traits<std::wstring,UwpAppStateManager::TerminationCorrelation,std::less<void>,std::allocator<std::pair<std::wstring const,UwpAppStateManager::TerminationCorrelation>>,0>>::_Emplace<unsigned short const * &,UwpAppStateManager::TerminationCorrelation>(
      (__int64 *)(a1 + 88),
      (__int64)&v22,
      &v21,
      (__int64)&v27);
    if ( !(_BYTE)v23 )
    {
      v11 = v22;
      if ( *(_QWORD *)(v22 + 64) != *(_QWORD *)&a4->Data1 || *(_QWORD *)(v22 + 72) != *(_QWORD *)a4->Data4 )
      {
        v29 = *(struct _GUID *)(v22 + 64);
        v30 = *(_DWORD *)(v22 + 80);
        v7 = 1;
        *(struct _GUID *)(v22 + 64) = *a4;
        *(_DWORD *)(v11 + 80) = a3;
      }
    }
    v5 = v21;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
  if ( v7 )
  {
    AppUsageTelemetry::EnforcedAppCloseFailedCorrelated(v5, 1, &v29, v30);
  }
  v12 = (_QWORD)v10 == *((_QWORD *)&v10 + 1) ? 0x80070490 : 0;
  for ( i = (struct IWinRTApplicationView **)v10; i != *((struct IWinRTApplicationView ***)&v10 + 1); ++i )
  {
    v14 = CloseWinRTApplicationViewCorrelated(*i);
    if ( v14 < 0 && v12 >= 0 )
    {
      v12 = v14;
    }
  }
  if ( v12 < 0 )
  {
    v15 = (_QWORD)v10 == *((_QWORD *)&v10 + 1);
    wil::AcquireSRWLockExclusive(&v24, (RTL_SRWLOCK *)(a1 + 48));
    v16 = a1 + 88;
    v17 = *(_QWORD *)(a1 + 88);
    v18 = *(_QWORD *)(v17 + 8);
    v19 = v17;
    while ( !*(_BYTE *)(v18 + 25) )
    {
      if ( (int)std::wstring::compare((char *)(v18 + 32), (char *)v5) >= 0 )
      {
        v19 = v18;
        v18 = *(_QWORD *)v18;
      }
      else
      {
        v18 = *(_QWORD *)(v18 + 16);
      }
    }
    if ( !*(_BYTE *)(v19 + 25)
      && (int)std::wstring::compare((char *)(v19 + 32), (char *)v5) <= 0
      && v19 != v17
      && *(_QWORD *)(v19 + 64) == *(_QWORD *)&a4->Data1
      && *(_QWORD *)(v19 + 72) == *(_QWORD *)a4->Data4 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,UwpAppStateManager::TerminationCorrelation,std::less<void>,std::allocator<std::pair<std::wstring const,UwpAppStateManager::TerminationCorrelation>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,UwpAppStateManager::TerminationCorrelation>>>>,0>(
        v16,
        &v22,
        v19);
      v15 = 1;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
    if ( v15 )
    {
      AppUsageTelemetry::EnforcedAppCloseFailedCorrelated(v5, 1, a4, a3);
    }
  }
  std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::_Tidy((__int64)&v25);
}
