/*
 * XREFs of ?GenerateCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180480194
 * Callers:
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x180480958 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800297C0 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802B02A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x1802B41F8 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x18047B004 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ @ 0x18047E784 (--1-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_delete@VTraceLoggingCorrelationVector.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180483428 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall GenerateCorrelationVector(_OWORD *a1)
{
  volatile signed __int64 *v2; // rax
  size_t v3; // r8
  _OWORD *v4; // rax
  char v5; // bl
  _OWORD v7[2]; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v8[2]; // [rsp+48h] [rbp-B8h] BYREF
  TraceLoggingCorrelationVector *v9; // [rsp+68h] [rbp-98h] BYREF
  char v10[144]; // [rsp+70h] [rbp-90h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl);
  v2 = (volatile signed __int64 *)operator new(0x90uLL);
  v9 = (TraceLoggingCorrelationVector *)v2;
  if ( v2 )
    v2 = (volatile signed __int64 *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v2);
  v9 = (TraceLoggingCorrelationVector *)v2;
  if ( TraceLoggingCorrelationVector::ToStringImpl(
         (TraceLoggingCorrelationVector *)v2,
         _InterlockedExchangeAdd64(v2 + 17, 0LL),
         v10) )
  {
    memset(v8, 0, sizeof(v8));
    v3 = -1LL;
    do
      ++v3;
    while ( v10[v3] );
    std::string::_Construct<1,char const *>(v8, v10, v3);
    v4 = v8;
    v5 = 13;
  }
  else
  {
    v7[0] = 0LL;
    v7[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v7[0]) = 0;
    v4 = v7;
    v5 = 14;
  }
  *a1 = *v4;
  a1[1] = v4[1];
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 15LL;
  *(_BYTE *)v4 = 0;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    std::string::_Tidy_deallocate(v7);
  }
  if ( (v5 & 1) != 0 )
    std::string::_Tidy_deallocate(v8);
  std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>(&v9);
  return a1;
}
