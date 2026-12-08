/*
 * XREFs of ?GetActiveApps@UwpAppStateManager@@UEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHMONITOR__@@USnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?IsAppActive@UwpAppEngagementPackageInfo@@QEBA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall UwpAppStateManager::GetActiveApps(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int128 v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h]
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+10h] BYREF
  _QWORD *v14; // [rsp+58h] [rbp+18h] BYREF

  v14 = a2;
  v11 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v13, (RTL_SRWLOCK *)(a1 + 56));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    v4 = **(_QWORD ***)(a1 + 80);
    v14 = v4;
    while ( !*((_BYTE *)v4 + 25) )
    {
      if ( UwpAppEngagementPackageInfo::IsAppActive((UwpAppEngagementPackageInfo *)v4[8]) )
      {
        v5 = (_RTL_CRITICAL_SECTION *)v4[8];
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
        if ( *((_QWORD *)&v11 + 1) == v12 )
        {
          std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
            &v11,
            *((_QWORD **)&v11 + 1),
            (__int64)v5);
        }
        else
        {
          std::wstring::wstring(*((__int64 *)&v11 + 1), v5);
          *((_QWORD *)&v11 + 1) += 32LL;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>>>,std::_Iterator_base0>::operator++(&v14);
      v4 = v14;
    }
  }
  else
  {
    v6 = **(_QWORD ***)(a1 + 64);
    v14 = v6;
    while ( !*((_BYTE *)v6 + 25) )
    {
      if ( *((_QWORD *)&v11 + 1) == v12 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v11, *((_QWORD **)&v11 + 1), v6[8]);
      }
      else
      {
        std::wstring::wstring(*((__int64 *)&v11 + 1), (_RTL_CRITICAL_SECTION *)v6[8]);
        *((_QWORD *)&v11 + 1) += 32LL;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&v14);
      v6 = v14;
    }
  }
  v7 = v12;
  v12 = 0LL;
  v8 = *((_QWORD *)&v11 + 1);
  v9 = v11;
  v11 = 0uLL;
  *a2 = v9;
  a2[1] = v8;
  a2[2] = v7;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
  std::vector<std::wstring>::_Tidy((__int64)&v11);
  return a2;
}
