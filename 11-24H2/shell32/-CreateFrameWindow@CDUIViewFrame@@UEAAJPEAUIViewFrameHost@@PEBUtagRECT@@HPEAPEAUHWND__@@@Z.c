/*
 * XREFs of ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180423980
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x18006F0CC (-InitializeDirectUI@@YAJXZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18007FB38 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x180092084 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x18014BFB0 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180152070 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1801A8878 (-Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1801AF0CC (-UnInitializeDirectUI@@YAXXZ.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?RefreshBackgroundColor@CDUIViewFrame@@AEAAXXZ @ 0x180423EC0 (-RefreshBackgroundColor@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z @ 0x1804240B8 (-_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJ_NPEAUHWND__@@@Z @ 0x180531AF8 (-DUI_ShellStyleSheet_InitThread@@YAJ_NPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::CreateFrameWindow(
        CDUIViewFrame *this,
        IUnknown *punk,
        const struct tagRECT *a3,
        int a4,
        HWND *a5)
{
  int Window; // ebx
  HRESULT Service; // eax
  DirectUI::Element **v11; // rsi
  struct DirectUI::Element *v12; // rdx
  HWND phwnd; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut[2]; // [rsp+28h] [rbp-18h] BYREF

  Window = InitializeDirectUI();
  if ( Window >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
      0);
    phwnd = 0LL;
    Window = IUnknown_GetWindow(punk, &phwnd);
    if ( Window < 0 )
      goto LABEL_7;
    Window = CDUIViewFrame::_CreateHostWindow((CDUIViewFrame *)((char *)this - 16), phwnd);
    if ( Window < 0 )
      goto LABEL_7;
    if ( !a4 )
      SetDarkModeForWindows::AllowDarkModeForWindow((CDUIViewFrame *)((char *)this + 328), *((HWND *)this + 10), 1, 0);
    ppvOut[0] = 0LL;
    Service = IUnknown_QueryService(
                punk,
                &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
                ppvOut);
    Window = DUI_ShellStyleSheet_InitThread(Service >= 0, *((HWND *)this + 10));
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)ppvOut);
    if ( Window < 0 )
LABEL_7:
      UnInitializeDirectUI();
  }
  *((_DWORD *)this + 26) = Window;
  if ( Window >= 0 )
  {
    if ( CDSA_Base<MODULEENTRY>::Create((HDSA *)this + 27) )
    {
      IUnknown_Set((IUnknown **)this + 11, punk);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        0);
      LODWORD(phwnd) = 0;
      v11 = (DirectUI::Element **)((char *)this + 112);
      Window = CHWNDView::Create(*((HWND *)this + 10), v12, (unsigned int *)&phwnd, (HWND **)this + 14);
      if ( Window >= 0 )
      {
        CDUIViewFrame::RefreshBackgroundColor((CDUIViewFrame *)((char *)this - 16));
        *(_OWORD *)ppvOut = 0LL;
        GetClientRect(*((HWND *)this + 10), (LPRECT)ppvOut);
        DirectUI::Element::SetWidth(*v11, LODWORD(ppvOut[1]) - LODWORD(ppvOut[0]));
        DirectUI::Element::SetHeight(*v11, HIDWORD(ppvOut[1]) - HIDWORD(ppvOut[0]));
        DirectUI::Element::EndDefer(*v11, (unsigned int)phwnd);
        DirectUI::Element::SetVisible(*v11, 1);
        *a5 = (HWND)*((_QWORD *)this + 10);
        return (unsigned int)Window;
      }
    }
    else
    {
      Window = -2147467259;
    }
  }
  CDUIViewFrame::DestroyFrameWindow(this);
  return (unsigned int)Window;
}
