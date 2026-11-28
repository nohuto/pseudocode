/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B2E04
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x1800125E0 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003EA94 (-SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800C5DD4 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF474 (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x1801E21E8 (-_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z.c)
 *     ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E6440 (--0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1801E8468 (-PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ @ 0x1801F5F78 (-QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ.c)
 *     ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802412A8 (--0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable@@@details@wil@@QEAA_NXZ @ 0x18024D95C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable@@.c)
 *     ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x18024E478 (-set@-$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=20
int *__fastcall Microsoft::Diagnostics::LifetimeManager::LifetimeManager(Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v1; // rax
  Microsoft::Diagnostics::LifetimeManager *v2; // rcx
  LARGE_INTEGER v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r8
  LARGE_INTEGER Frequency; // [rsp+50h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp+10h] BYREF
  int *v9; // [rsp+60h] [rbp+18h]

  v9 = &gs_lifetimeManager;
  gs_lifetimeManager = 1000;
  Frequency.QuadPart = (LONGLONG)&byte_180487BA8;
  byte_180487BA8 = 0;
  qword_180487BB0 = 0LL;
  qword_180487BB8 = 0LL;
  qword_180487BC0 = 0LL;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&qword_180487BB0);
  qword_180487BC8 = 2LL;
  xmmword_180487BE0 = 0LL;
  xmmword_180487BF0 = 0LL;
  xmmword_180487C00 = 0LL;
  xmmword_180487BD0 = 0LL;
  dword_180487C10 = -1;
  dword_180487C14 = 0;
  qword_180487C18 = 0LL;
  xmmword_180487C20 = 0LL;
  Frequency.QuadPart = (LONGLONG)&xmmword_180487C30;
  xmmword_180487C30 = 0LL;
  qword_180487C40 = 0LL;
  dword_180487C48 = 0;
  xmmword_180487C50 = 0LL;
  qword_180487C60 = 0LL;
  dword_180487C68 = 0;
  xmmword_180487C70 = 0LL;
  qword_180487C80 = 0LL;
  dword_180487C88 = 0;
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180487C90);
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180487D00);
  Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180487D70);
  Microsoft::Diagnostics::InProcCallbacks::InProcCallbacks((Microsoft::Diagnostics::InProcCallbacks *)&unk_180487F80);
  qword_180488298 = 258LL;
  xmmword_1804882B0 = 0LL;
  xmmword_1804882C0 = 0LL;
  xmmword_1804882D0 = 0LL;
  xmmword_1804882A0 = 0LL;
  dword_1804882E0 = -1;
  dword_1804882E4 = 0;
  qword_1804882E8 = 0LL;
  qword_1804882F0 = 0LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits>(112LL);
  *(_QWORD *)v1 = v1;
  *(_QWORD *)(v1 + 8) = v1;
  *(_QWORD *)(v1 + 16) = v1;
  *(_WORD *)(v1 + 24) = 257;
  qword_1804882E8 = v1;
  qword_1804882F8 = 0LL;
  xmmword_180488300 = 0LL;
  xmmword_180488310 = 0LL;
  xmmword_180488320 = 0LL;
  *(_OWORD *)&xmmword_180488330 = 0LL;
  xmmword_180488340 = 0LL;
  xmmword_180488350 = 0LL;
  *(_OWORD *)&xmmword_180488360 = 0LL;
  xmmword_180488370 = 0LL;
  *(_OWORD *)&xmmword_180488380 = 0LL;
  xmmword_180488390 = 0LL;
  xmmword_1804883A0 = 0LL;
  *(_OWORD *)&xmmword_1804883B0 = 0LL;
  xmmword_1804883C0 = 0LL;
  xmmword_1804883D0 = 0LL;
  xmmword_1804883E0 = 0LL;
  xmmword_1804883F0 = 0LL;
  xmmword_180488400 = 0LL;
  xmmword_180488410 = 0LL;
  xmmword_180488420 = 0LL;
  *(_OWORD *)&xmmword_180488430 = 0LL;
  xmmword_180488440 = 0LL;
  xmmword_180488450 = 0LL;
  xmmword_180488460 = 0LL;
  qword_180488470 = 0LL;
  qword_180488478 = 0LL;
  byte_180488480 = 1;
  qword_180488482 = 1LL;
  byte_18048848A = 0;
  xmmword_180488490 = 0LL;
  qword_1804884A0 = 0LL;
  qword_1804884A8 = 7LL;
  LOWORD(xmmword_180488490) = 0;
  qword_1804884B0 = 0LL;
  qword_1804884B8 = Microsoft::Diagnostics::LifetimeManager::PopulateProcessKey(v2);
  qword_1804884C0 = 0LL;
  xmmword_1804884D0 = 0LL;
  qword_1804884E0 = 0LL;
  qword_1804884E8 = 2LL;
  xmmword_180488500 = 0LL;
  xmmword_180488510 = 0LL;
  xmmword_180488520 = 0LL;
  xmmword_1804884F0 = 0LL;
  dword_180488530 = -1;
  dword_180488534 = 0;
  qword_180488550 = 2LL;
  xmmword_180488568 = 0LL;
  xmmword_180488578 = 0LL;
  xmmword_180488588 = 0LL;
  qword_180488558 = 0LL;
  qword_180488560 = 0LL;
  dword_180488598 = -1;
  dword_18048859C = 0;
  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  v3 = Frequency;
  if ( !Frequency.QuadPart )
    v3.QuadPart = 1LL;
  qword_180488538 = v3.QuadPart;
  utl::_ScalePrecompute((utl *)0x3E8, v3.LowPart, (unsigned __int64)&qword_180488540, &qword_180488548, 0LL);
  Microsoft::Diagnostics::TimeStampManager::SyncTicksToQpc((Microsoft::Diagnostics::TimeStampManager *)&qword_180488538);
  qword_1804885B0 = GetTickCount64();
  qword_1804885B8 = 258LL;
  xmmword_1804885D0 = 0LL;
  xmmword_1804885E0 = 0LL;
  xmmword_1804885F0 = 0LL;
  xmmword_1804885C0 = 0LL;
  dword_180488600 = -1;
  dword_180488604 = 0;
  dword_180488620 = -1;
  qword_180488628 = 0LL;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_180488610 = Microsoft::Diagnostics::Utils::Time::QueryRawQpc();
  qword_180488618 = (__int64)SystemTimeAsFileTime;
  LOBYTE(v4) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable>::GetImpl'::`2'::impl) ^ 1;
  std::bitset<64>::set(&qword_180488628, 0LL, v4);
  LOBYTE(v5) = 1;
  std::bitset<64>::set(&qword_180488628, 1LL, v5);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&qword_1804884B0);
  return &gs_lifetimeManager;
}
