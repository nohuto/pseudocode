/*
 * XREFs of ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1800C7EF4
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1800C7DE4 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180017930 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x1800C80B4 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1800FD620 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18010057C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ?PenMenu_LaunchInitiated@PWSExperienceManagerTelemetry@@SAXXZ @ 0x18010168C (-PenMenu_LaunchInitiated@PWSExperienceManagerTelemetry@@SAXXZ.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1801038C8 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180107664 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801EE5FC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@AEAA-.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchHome(CPenWorkspaceExperienceManager *this)
{
  unsigned int v2; // r8d
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  const unsigned __int16 *v7; // rdx
  unsigned int v8; // ebx
  unsigned __int8 v10; // [rsp+38h] [rbp-160h]
  int v11; // [rsp+40h] [rbp-158h] BYREF
  __int16 v12; // [rsp+44h] [rbp-154h]
  __int64 v13; // [rsp+48h] [rbp-150h]
  _BYTE v14[16]; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-138h] BYREF
  _BYTE v16[8]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v17[128]; // [rsp+78h] [rbp-120h] BYREF
  _BYTE v18[104]; // [rsp+F8h] [rbp-A0h] BYREF
  unsigned __int16 *v19[2]; // [rsp+160h] [rbp-38h] BYREF
  __m128i si128; // [rsp+170h] [rbp-28h]

  v2 = *(_DWORD *)Feature_PMC__descriptor;
  if ( (*(_DWORD *)Feature_PMC__descriptor & 4) == 0 )
  {
    v13 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::GetCachedFeatureEnabledState(this, v14);
    v2 = v13;
  }
  v11 = 1;
  v12 = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_1804D2FD0,
    0x164224Eu,
    (v2 >> 10) & 1,
    (v2 >> 11) & 1,
    (__int64)&v11,
    1u,
    3,
    v10);
  PWSExperienceManagerTelemetry::PenMenu_LaunchInitiated();
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v15);
  v3 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v16, L"LaunchMode=Home");
  v4 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v3, L"&x=");
  v5 = std::basic_ostream<unsigned short>::operator<<(v4, *((unsigned int *)this + 122));
  v6 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v5, L"&y=");
  std::basic_ostream<unsigned short>::operator<<(v6, *((unsigned int *)this + 123));
  std::basic_stringbuf<unsigned short>::str(v17, v19);
  v7 = (const unsigned __int16 *)v19;
  if ( si128.m128i_i64[1] > 7uLL )
    v7 = v19[0];
  v8 = CPenWorkspaceExperienceManager::ShowInternal(this, v7);
  if ( si128.m128i_i64[1] > 7uLL )
    std::_Deallocate<16,0>(v19[0], 2 * si128.m128i_i64[1] + 2);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v19[0]) = 0;
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v18);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v18);
  return v8;
}
