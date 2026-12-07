/*
 * XREFs of ?WithdrawCampaign@CVirtualDesktopSoftLandingHandler@@AEAAJXZ
 * Callers:
 *     ?CurrentVirtualDesktopChanged@CVirtualDesktopSoftLandingHandler@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VDSLTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVirtualDesktopSoftLandingHandler::WithdrawCampaign(
        CVirtualDesktopSoftLandingHandler *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  int v7; // [rsp+50h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSLTest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VDSLTest>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v7 = 1;
  LOBYTE(v5) = 1;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, const wchar_t *, int, int *, __int64))(**((_QWORD **)this + 4) + 32LL))(
    *((_QWORD *)this + 4),
    v5,
    0LL,
    L"VDSoftLandingCampaignDone",
    4,
    &v7,
    4LL);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
  return 0LL;
}
