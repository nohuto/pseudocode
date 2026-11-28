/*
 * XREFs of ?InitializeAMSIContext@Scanner@MaliciousTextScanning@@AEAAXXZ @ 0x1802B6F88
 * Callers:
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1802B989C (-TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180216FC0 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024936C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$call_once@V_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@@Z @ 0x1802B1644 (--$call_once@V_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BA94C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall MaliciousTextScanning::Scanner::InitializeAMSIContext(
        MaliciousTextScanning::Scanner *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (_QWORD *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 365LL, (__int64)"shell\\shell32\\MaliciousTextScanning.h", a4);
  *v4 = 0LL;
  v5 = (_QWORD *)((char *)this + 16);
  if ( *((_QWORD *)this + 5) > 7uLL )
    v5 = (_QWORD *)*v5;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  std::call_once<_lambda_8d34597b8e7fa8f80deeb729e346dfc1_,>();
  v6 = ((__int64 (__fastcall *)(_QWORD *, _QWORD *))qword_18074A190)(v5, v4);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x5D,
      (int)"shell\\shell32\\MaliciousTextScanning.h",
      (const char *)(unsigned int)v6,
      v7);
}
