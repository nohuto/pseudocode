/*
 * XREFs of SystemSettings::Personalization::_anonymous_namespace_::WideToUtf8 @ 0x180200124
 * Callers:
 *     ?EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings@@SAXI@Z @ 0x1801FF540 (-EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180023E60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$_Construct@$0A@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXD_K@Z @ 0x1801FE25C (--$_Construct@$0A@D@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXD_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180200478 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasu_ea_180200478.c)
 */

__int64 __fastcall SystemSettings::Personalization::_anonymous_namespace_::WideToUtf8(__int64 a1, __int64 *a2)
{
  __int128 v4; // xmm0
  const WCHAR *v5; // r8
  int v6; // eax
  __int64 v7; // rdx
  int cbMultiByte; // esi
  CHAR *lpMultiByteStr; // rax
  int v10; // r9d
  __int128 v11; // xmm0
  __m128i v12; // xmm1
  LPSTR v14[2]; // [rsp+50h] [rbp-48h] BYREF
  __m128i si128; // [rsp+60h] [rbp-38h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl);
  if ( !a2[2] )
  {
    v4 = 0LL;
LABEL_3:
    *(_OWORD *)a1 = v4;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 15LL;
    *(_BYTE *)a1 = 0;
    return a1;
  }
  v5 = (const WCHAR *)a2;
  if ( (unsigned __int64)a2[3] > 7 )
    v5 = (const WCHAR *)*a2;
  v6 = WideCharToMultiByte(0xFDE9u, 0, v5, *((_DWORD *)a2 + 4), 0LL, 0, 0LL, 0LL);
  cbMultiByte = v6;
  v4 = 0LL;
  if ( v6 <= 0 )
    goto LABEL_3;
  si128 = 0LL;
  *(_OWORD *)v14 = 0LL;
  std::string::_Construct<0,char>(v14, v7, v6);
  lpMultiByteStr = (CHAR *)v14;
  v10 = *((_DWORD *)a2 + 4);
  if ( si128.m128i_i64[1] > 0xFuLL )
    lpMultiByteStr = v14[0];
  if ( (unsigned __int64)a2[3] > 7 )
    a2 = (__int64 *)*a2;
  WideCharToMultiByte(0xFDE9u, 0, (LPCWCH)a2, v10, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
  v11 = *(_OWORD *)v14;
  LOBYTE(v14[0]) = 0;
  v12 = si128;
  *(_OWORD *)a1 = v11;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(__m128i *)(a1 + 16) = v12;
  std::string::_Tidy_deallocate((__int64)v14);
  return a1;
}
