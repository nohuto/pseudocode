/*
 * XREFs of ??0Win32AppStateManager@@QEAA@XZ
 * Callers:
 *     ??$Make@VWin32AppStateManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWin32AppStateManager@@@12@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@1@@Z
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@UIAppStateManagerCorrelatedTermination@5678@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64603427@@@details@wil@@QEAA_NXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

// Hidden C++ exception states: #wind=9
Win32AppStateManager *__fastcall Win32AppStateManager::Win32AppStateManager(Win32AppStateManager *this)
{
  __int64 size_of; // rax
  _QWORD *v3; // rax
  __int64 v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF
  char *v12; // [rsp+50h] [rbp+18h]

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::FamilySafety::AppLimits::IAppStateManager,Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::FamilySafety::AppLimits::IAppStateManager,Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,Microsoft::WRL::FtmBase>((__int64)this);
  *(_QWORD *)this = &Win32AppStateManager::`vftable';
  *((_QWORD *)this + 1) = &Win32AppStateManager::`vftable'{for `Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination'};
  *((_QWORD *)this + 2) = &Win32AppStateManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 14) = SHTaskPoolGetUniqueContext();
  *((_QWORD *)this + 8) = 0LL;
  v12 = (char *)this + 72;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 9) = v3;
  v12 = (char *)this + 88;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  v4 = std::_Get_size_of_n<80>(1uLL);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(v4);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *((_QWORD *)this + 11) = v5;
  v12 = (char *)this + 104;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  v6 = operator new(72LL);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)this + 13) = v6;
  v12 = (char *)this + 120;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v7 = std::_Get_size_of_n<80>(1uLL);
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
  *v8 = v8;
  v8[1] = v8;
  v8[2] = v8;
  *((_WORD *)v8 + 12) = 257;
  *((_QWORD *)this + 15) = v8;
  *((_QWORD *)this + 17) = 0LL;
  v12 = (char *)this + 144;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(112LL);
  *v9 = v9;
  v9[1] = v9;
  v9[2] = v9;
  *((_WORD *)v9 + 12) = 257;
  *((_QWORD *)this + 18) = v9;
  *((_QWORD *)this + 20) = 0LL;
  v12 = (char *)this + 168;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 21) = std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>();
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 50) = 5;
  *((_DWORD *)this + 51) = 10;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64603427>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64603427>::GetImpl'::`2'::impl) )
  {
    *((_DWORD *)this + 51) = 1;
    *((_DWORD *)this + 50) = 3;
  }
  v11 = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Parental Controls\\AppLimits",
         L"TerminationMaxAttempts",
         &v11) >= 0
    && v11 - 1 <= 9 )
  {
    *((_DWORD *)this + 51) = v11;
  }
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Parental Controls\\AppLimits",
         L"TerminationRetryWaitSeconds",
         &v11) >= 0
    && v11 - 1 <= 0x257 )
  {
    *((_DWORD *)this + 50) = v11;
  }
  return this;
}
