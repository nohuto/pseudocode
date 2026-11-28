/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCInfoBarHostModuleInner@@$1?g_szInfoBarHostModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1801BC120
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180032910 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 *     ?CreateInnerObject@CInfoBarHostModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1801D93B0 (-CreateInnerObject@CInfoBarHostModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x180194A00 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$FrameModule_CreateImpl@VCInfoBarHostModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801BC1E8 (--$FrameModule_CreateImpl@VCInfoBarHostModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPE.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CInfoBarHostModuleInner,&unsigned short const near * const g_szInfoBarHostModuleInner>(
        void **a1)
{
  int WrapperForElement; // ebx
  const struct _GUID *v3; // rdx
  struct DirectUI::Element *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  WrapperForElement = FrameModule_CreateImpl<CInfoBarHostModuleInner,0,0,1>(0LL, &v6, &v5);
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID(v5, L"InfoBarHostModuleInner");
    DirectUI::Element::SetLayoutPos(v5, 4);
    DirectUI::Element::EndDefer(v5, v6);
    WrapperForElement = CreateWrapperForElement(v5, v3, a1);
    if ( WrapperForElement < 0 )
      DirectUI::Element::Destroy(v5, 1);
  }
  return (unsigned int)WrapperForElement;
}
