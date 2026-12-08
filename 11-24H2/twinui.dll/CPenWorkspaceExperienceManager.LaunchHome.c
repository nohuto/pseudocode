/*
 * XREFs of ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?PenMenu_LaunchInitiated@PWSExperienceManagerTelemetry@@SAXXZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchHome(CPenWorkspaceExperienceManager *this)
{
  unsigned int v2; // r8d
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  WCHAR *v8; // rdx
  unsigned int v9; // ebx
  unsigned __int8 v11; // [rsp+38h] [rbp-160h]
  int v12; // [rsp+40h] [rbp-158h] BYREF
  __int16 v13; // [rsp+44h] [rbp-154h]
  __int64 v14; // [rsp+48h] [rbp-150h]
  struct tagRECT v15; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-138h] BYREF
  _BYTE v17[8]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v18[128]; // [rsp+78h] [rbp-120h] BYREF
  _BYTE v19[104]; // [rsp+F8h] [rbp-A0h] BYREF
  unsigned __int16 *v20[2]; // [rsp+160h] [rbp-38h] BYREF
  __m128i si128; // [rsp+170h] [rbp-28h]

  v2 = *(_DWORD *)Feature_PMC__descriptor;
  if ( (*(_DWORD *)Feature_PMC__descriptor & 4) == 0 )
  {
    v14 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::GetCachedFeatureEnabledState(this, &v15);
    v2 = v14;
  }
  v12 = 1;
  v13 = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_1804D2FD0,
    0x164224Eu,
    (v2 >> 10) & 1,
    (v2 >> 11) & 1,
    (__int64)&v12,
    1u,
    3,
    v11);
  PWSExperienceManagerTelemetry::PenMenu_LaunchInitiated(v3);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v16);
  v4 = std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v17, (__int64)L"LaunchMode=Home");
  v5 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v4, (__int64)L"&x=");
  v6 = std::basic_ostream<unsigned short>::operator<<(v5, *((unsigned int *)this + 122));
  v7 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v6, (__int64)L"&y=");
  std::basic_ostream<unsigned short>::operator<<(v7, *((unsigned int *)this + 123));
  std::basic_stringbuf<unsigned short>::str((__int64)v18, (__int64)v20);
  v8 = (WCHAR *)v20;
  if ( si128.m128i_i64[1] > 7uLL )
  {
    v8 = v20[0];
  }
  v9 = CPenWorkspaceExperienceManager::ShowInternal(this, v8);
  if ( si128.m128i_i64[1] > 7uLL )
  {
    std::_Deallocate<16,0>(v20[0], (struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2));
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v20[0]) = 0;
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v19);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((__int64)v19);
  return v9;
}
