/*
 * XREFs of ?ValidateAllAnchors@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@AEBV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_NHPEBG@Z @ 0x1803360C8
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18032FDDC (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?ValidateAllAnchorsGuidedTours@@YAJPEAUIUIAutomation@@AEBV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z @ 0x18031B394 (-ValidateAllAnchorsGuidedTours@@YAJPEAUIUIAutomation@@AEBV-$unordered_set@V-$basic_string@GU-$ch.c)
 *     ??$FindUiaElementFailed@AEAPEBGAEAY0BC@$$CBG@SoftLandingTelemetry@@SAXAEAPEBGAEAY0BC@$$CBG@Z @ 0x18032C074 (--$FindUiaElementFailed@AEAPEBGAEAY0BC@$$CBG@SoftLandingTelemetry@@SAXAEAPEBGAEAY0BC@$$CBG@Z.c)
 */

__int64 Windows::Internal::UI::WindowsTip::ValidateAllAnchors(_DWORD *a1, __int64 a2, char a3, int a4, ...)
{
  const WCHAR *v8; // rdx
  unsigned int v9; // edi
  int v10; // ebx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  va_list va; // [rsp+60h] [rbp+28h] BYREF

  va_start(va, a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  if ( !*(_QWORD *)(a2 + 16) )
    return 0LL;
  v9 = -2147467259;
  v10 = 0;
  while ( v10 <= a4 )
  {
    v11 = ValidateAllAnchorsGuidedTours(a1, a2, a3);
    v9 = v11;
    if ( v11 >= 0 || v10 >= a4 )
    {
      ++v10;
      if ( v11 >= 0 )
        return 0LL;
    }
    else
    {
      Sleep(0x3E8u);
      ++v10;
    }
  }
  SoftLandingTelemetry::FindUiaElementFailed<unsigned short const * &,unsigned short const (&)[18]>(
    (const WCHAR **)va,
    v8);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x27E,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)v9);
  return v9;
}
