/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180163484
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x1800115E0 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BA5C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180158C00 (-SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x1801894FC (-_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z.c)
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180191324 (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180195284 (--0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x180196628 (-PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ @ 0x180198300 (-QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ.c)
 *     ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EA9C0 (--0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable@@@details@wil@@QEAA_NXZ @ 0x1801F84EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotAp.c)
 *     ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x1801F8B98 (-set@-$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z.c)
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
  Frequency.QuadPart = (LONGLONG)&byte_180472B68;
  byte_180472B68 = 0;
  qword_180472B70 = 0LL;
  qword_180472B78 = 0LL;
  qword_180472B80 = 0LL;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&qword_180472B70);
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)&unk_180472B88, 0);
  qword_180472BA8 = 0LL;
  xmmword_180472BB0 = 0LL;
  Frequency.QuadPart = (LONGLONG)&xmmword_180472BC0;
  xmmword_180472BC0 = 0LL;
  qword_180472BD0 = 0LL;
  dword_180472BD8 = 0;
  xmmword_180472BE0 = 0LL;
  qword_180472BF0 = 0LL;
  dword_180472BF8 = 0;
  xmmword_180472C00 = 0LL;
  qword_180472C10 = 0LL;
  dword_180472C18 = 0;
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180472C20);
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180472C60);
  Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180472CA0);
  Microsoft::Diagnostics::InProcCallbacks::InProcCallbacks((Microsoft::Diagnostics::InProcCallbacks *)&unk_180472DC0);
  Frequency.QuadPart = (LONGLONG)&unk_180472F58;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)&unk_180472F58, 256);
  qword_180472F78 = 0LL;
  qword_180472F80 = 0LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x70uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_180472F78 = (__int64)v1;
  qword_180472F88 = 0LL;
  xmmword_180472F90 = 0LL;
  *(_OWORD *)&xmmword_180472FA0 = 0LL;
  xmmword_180472FB0 = 0LL;
  *(_OWORD *)&xmmword_180472FC0 = 0LL;
  xmmword_180472FD0 = 0LL;
  xmmword_180472FE0 = 0LL;
  unk_180472FF0 = 0LL;
  xmmword_180473000 = 0LL;
  *(_OWORD *)&xmmword_180473010 = 0LL;
  xmmword_180473020 = 0LL;
  xmmword_180473030 = 0LL;
  xmmword_180473040 = 0LL;
  xmmword_180473050 = 0LL;
  xmmword_180473060 = 0LL;
  xmmword_180473070 = 0LL;
  xmmword_180473080 = 0LL;
  xmmword_180473090 = 0LL;
  xmmword_1804730A0 = 0LL;
  xmmword_1804730B0 = 0LL;
  xmmword_1804730C0 = 0LL;
  xmmword_1804730D0 = 0LL;
  xmmword_1804730E0 = 0LL;
  xmmword_1804730F0 = 0LL;
  qword_180473100 = 0LL;
  qword_180473108 = 0LL;
  byte_180473110 = 1;
  qword_180473112 = 1LL;
  byte_18047311A = 0;
  xmmword_180473120 = 0LL;
  qword_180473130 = 0LL;
  qword_180473138 = 7LL;
  LOWORD(xmmword_180473120) = 0;
  qword_180473140 = 0LL;
  unk_180473148 = Microsoft::Diagnostics::LifetimeManager::PopulateProcessKey(v2);
  qword_180473150 = 0LL;
  xmmword_180473160 = 0LL;
  qword_180473170 = 0LL;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)&unk_180473178, 0);
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)&unk_1804731B0, 0);
  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  v3 = Frequency;
  if ( !Frequency.QuadPart )
    v3.QuadPart = 1LL;
  qword_180473198 = v3.QuadPart;
  utl::_ScalePrecompute((utl *)0x3E8, v3.LowPart, (unsigned __int64)&qword_1804731A0, &qword_1804731A8, 0LL);
  Microsoft::Diagnostics::TimeStampManager::SyncTicksToQpc((Microsoft::Diagnostics::TimeStampManager *)&qword_180473198);
  qword_1804731E0 = GetTickCount64();
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)&unk_1804731E8, 256);
  dword_180473220 = -1;
  qword_180473228 = 0LL;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_180473210 = Microsoft::Diagnostics::Utils::Time::QueryRawQpc();
  qword_180473218 = (__int64)SystemTimeAsFileTime;
  LOBYTE(v4) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable>::GetImpl'::`2'::impl) ^ 1;
  std::bitset<64>::set(&qword_180473228, 0LL, v4);
  LOBYTE(v5) = 1;
  std::bitset<64>::set(&qword_180473228, 1LL, v5);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&qword_180473140);
  return &gs_lifetimeManager;
}
