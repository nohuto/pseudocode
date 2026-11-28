/*
 * XREFs of ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180356140
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18009632C (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x180096508 (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x180096C24 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018CB10 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z @ 0x1801DC364 (-_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x1801EF22C (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EF3D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EF8E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_1801EF8E8.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18022EDBC (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CReadingPaneModuleInner::OnEvent(CReadingPaneModuleInner *this, struct DirectUI::Event *a2)
{
  void **v2; // rsi
  int v5; // eax
  UINT v6; // edx
  int PreviewerName; // eax
  HINSTANCE v8; // rcx
  CReadingPaneModuleHost *v9; // rcx
  __int64 (__fastcall *v10[2])(char *); // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[104]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v12[200]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v13[1024]; // [rsp+290h] [rbp+190h] BYREF

  v2 = (void **)((char *)a2 + 8);
  if ( *((_UNKNOWN **)a2 + 1) == CReadingPaneModuleHost::PreviewError )
  {
    v5 = *((_DWORD *)a2 + 8);
    v13[0] = 0;
    switch ( v5 )
    {
      case -2147217664:
        v6 = 38247;
        break;
      case -2147217663:
        v6 = 38249;
        break;
      case -2147217662:
        PreviewerName = _GetPreviewerName((const struct _GUID *)((char *)a2 + 36), v12);
        v8 = g_hinst;
        if ( PreviewerName >= 0 )
        {
          if ( LoadStringW(g_hinst, 0x9568u, Buffer, 100) )
            StringCchPrintfW(v13, 1024LL, Buffer, v12);
          goto LABEL_15;
        }
        v6 = 38249;
        goto LABEL_14;
      case -2147217661:
        v6 = 38250;
        break;
      default:
LABEL_15:
        CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this, 3, v13, *((_DWORD *)a2 + 8));
        *((_BYTE *)a2 + 16) = 1;
        return;
    }
    v8 = g_hinst;
LABEL_14:
    LoadStringW(v8, v6, v13, 1024);
    goto LABEL_15;
  }
  v10[0] = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  if ( !operator==(v2, v10) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
    {
      if ( *v2 == CHWNDView::TextSizeChangedId
        || (v10[0] = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged, operator==(v2, v10)) )
      {
        CReadingPaneModuleInner::TextSizeChanged((DirectUI::Element **)this, 0);
      }
    }
    goto LABEL_29;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
  {
LABEL_29:
    DirectUI::Element::OnEvent(this, a2);
    return;
  }
  if ( !*((_DWORD *)a2 + 5) && *(_QWORD *)a2 == *((_QWORD *)this + 36) )
  {
    *((_BYTE *)a2 + 16) = 1;
    *((_BYTE *)this + 328) = 1;
    if ( *((_QWORD *)this + 34) && *((_QWORD *)this + 40) )
      CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(this);
    CReadingPaneModuleInner::_Update((IUnknown **)this);
    v9 = (CReadingPaneModuleHost *)*((_QWORD *)this + 33);
    if ( v9 )
      CReadingPaneModuleHost::Update(v9, 0, *((_BYTE *)this + 328));
  }
}
