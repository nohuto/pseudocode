/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801640C4
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x1800115E0 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BA5C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180159840 (-SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x18018965C (-_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z.c)
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180191484 (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801953E4 (--0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x180196788 (-PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ @ 0x180198460 (-QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ.c)
 *     ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EB550 (--0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable@@@details@wil@@QEAA_NXZ @ 0x1801F907C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotAp.c)
 *     ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x1801F9728 (-set@-$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=24
int *__fastcall Microsoft::Diagnostics::LifetimeManager::LifetimeManager(Microsoft::Diagnostics::LifetimeManager *this)
{
  _QWORD *v1; // rax
  Microsoft::Diagnostics::LifetimeManager *v2; // rcx
  LARGE_INTEGER v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r8
  LARGE_INTEGER Frequency; // [rsp+50h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp+10h] BYREF
  int *v9; // [rsp+60h] [rbp+18h]

  v9 = &gs_lifetimeManager;
  gs_lifetimeManager = 1000;
  Frequency.QuadPart = (LONGLONG)&byte_180474BC8;
  byte_180474BC8 = 0;
  qword_180474BD0 = 0LL;
  qword_180474BD8 = 0LL;
  qword_180474BE0 = 0LL;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&qword_180474BD0);
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)&unk_180474BE8, 0);
  qword_180474C08 = 0LL;
  xmmword_180474C10 = 0LL;
  Frequency.QuadPart = (LONGLONG)&xmmword_180474C20;
  xmmword_180474C20 = 0LL;
  qword_180474C30 = 0LL;
  dword_180474C38 = 0;
  xmmword_180474C40 = 0LL;
  qword_180474C50 = 0LL;
  dword_180474C58 = 0;
  xmmword_180474C60 = 0LL;
  qword_180474C70 = 0LL;
  dword_180474C78 = 0;
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180474C80);
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180474CC0);
  Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180474D00);
  Microsoft::Diagnostics::InProcCallbacks::InProcCallbacks((Microsoft::Diagnostics::InProcCallbacks *)&unk_180474E20);
  Frequency.QuadPart = (LONGLONG)&unk_180474FB8;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)&unk_180474FB8, 256);
  qword_180474FD8 = 0LL;
  qword_180474FE0 = 0LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x70uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_180474FD8 = (__int64)v1;
  qword_180474FE8 = 0LL;
  xmmword_180474FF0 = 0LL;
  *(_OWORD *)&xmmword_180475000 = 0LL;
  xmmword_180475010 = 0LL;
  *(_OWORD *)&xmmword_180475020 = 0LL;
  xmmword_180475030 = 0LL;
  xmmword_180475040 = 0LL;
  unk_180475050 = 0LL;
  xmmword_180475060 = 0LL;
  *(_OWORD *)&xmmword_180475070 = 0LL;
  xmmword_180475080 = 0LL;
  xmmword_180475090 = 0LL;
  xmmword_1804750A0 = 0LL;
  xmmword_1804750B0 = 0LL;
  xmmword_1804750C0 = 0LL;
  xmmword_1804750D0 = 0LL;
  xmmword_1804750E0 = 0LL;
  xmmword_1804750F0 = 0LL;
  xmmword_180475100 = 0LL;
  xmmword_180475110 = 0LL;
  xmmword_180475120 = 0LL;
  xmmword_180475130 = 0LL;
  xmmword_180475140 = 0LL;
  xmmword_180475150 = 0LL;
  qword_180475160 = 0LL;
  qword_180475168 = 0LL;
  byte_180475170 = 1;
  qword_180475172 = 1LL;
  byte_18047517A = 0;
  xmmword_180475180 = 0LL;
  qword_180475190 = 0LL;
  qword_180475198 = 7LL;
  LOWORD(xmmword_180475180) = 0;
  qword_1804751A0 = 0LL;
  unk_1804751A8 = Microsoft::Diagnostics::LifetimeManager::PopulateProcessKey(v2);
  qword_1804751B0 = 0LL;
  xmmword_1804751C0 = 0LL;
  qword_1804751D0 = 0LL;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)&unk_1804751D8, 0);
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)&unk_180475210, 0);
  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  v3 = Frequency;
  if ( !Frequency.QuadPart )
    v3.QuadPart = 1LL;
  qword_1804751F8 = v3.QuadPart;
  utl::_ScalePrecompute((utl *)0x3E8, v3.LowPart, (unsigned __int64)&qword_180475200, &qword_180475208, 0LL);
  Microsoft::Diagnostics::TimeStampManager::SyncTicksToQpc((Microsoft::Diagnostics::TimeStampManager *)&qword_1804751F8);
  qword_180475240 = GetTickCount64();
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)&unk_180475248, 256);
  dword_180475280 = -1;
  qword_180475288 = 0LL;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_180475270 = Microsoft::Diagnostics::Utils::Time::QueryRawQpc();
  qword_180475278 = (__int64)SystemTimeAsFileTime;
  LOBYTE(v4) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable>::GetImpl'::`2'::impl) ^ 1;
  std::bitset<64>::set(&qword_180475288, 0LL, v4);
  LOBYTE(v5) = 1;
  std::bitset<64>::set(&qword_180475288, 1LL, v5);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&qword_1804751A0);
  return &gs_lifetimeManager;
}
