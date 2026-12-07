/*
 * XREFs of ??0UwpAppStateManager@@QEAA@XZ
 * Callers:
 *     ??$Make@VUwpAppStateManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VUwpAppStateManager@@@12@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@UIAppStateManagerCorrelatedTermination@5678@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=3
UwpAppStateManager *__fastcall UwpAppStateManager::UwpAppStateManager(UwpAppStateManager *this)
{
  __int64 size_of; // rax
  _QWORD *v3; // rax
  __int64 v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::FamilySafety::AppLimits::IAppStateManager,Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::FamilySafety::AppLimits::IAppStateManager,Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,Microsoft::WRL::FtmBase>((__int64)this);
  *(_QWORD *)this = &UwpAppStateManager::`vftable';
  *((_QWORD *)this + 1) = &UwpAppStateManager::`vftable'{for `Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination'};
  *((_QWORD *)this + 2) = &Win32AppStateManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 8) = v3;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  v4 = std::_Get_size_of_n<80>(1uLL);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(v4);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *((_QWORD *)this + 10) = v5;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(88LL);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)this + 12) = v6;
  return this;
}
