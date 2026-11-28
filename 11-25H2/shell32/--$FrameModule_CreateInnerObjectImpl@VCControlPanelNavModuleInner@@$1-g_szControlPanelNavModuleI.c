/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCControlPanelNavModuleInner@@$1?g_szControlPanelNavModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1803651E0
 * Callers:
 *     ?CreateInnerObject@CControlPanelNavModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1803655F0 (-CreateInnerObject@CControlPanelNavModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x18018DBB0 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Create@CControlPanelNavModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180365544 (-Create@CControlPanelNavModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CControlPanelNavModuleInner,&unsigned short const near * const g_szControlPanelNavModuleInner>(
        void **a1)
{
  int WrapperForElement; // ebx
  const struct _GUID *v3; // rdx
  struct DirectUI::Element *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  WrapperForElement = CControlPanelNavModuleInner::Create(0LL, &v6, &v5);
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID(v5, L"ControlPanelNavModuleInner");
    DirectUI::Element::SetLayoutPos(v5, 4);
    DirectUI::Element::EndDefer(v5, v6);
    WrapperForElement = CreateWrapperForElement(v5, v3, a1);
    if ( WrapperForElement < 0 )
      DirectUI::Element::Destroy(v5, 1);
  }
  return (unsigned int)WrapperForElement;
}
