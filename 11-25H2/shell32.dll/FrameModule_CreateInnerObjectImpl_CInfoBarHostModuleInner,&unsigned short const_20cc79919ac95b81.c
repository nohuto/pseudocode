/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCInfoBarHostModuleInner@@$1?g_szInfoBarHostModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z
 *     ?CreateInnerObject@CInfoBarHostModule@@UEAAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCInfoBarHostModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CInfoBarHostModuleInner,&unsigned short const near * const g_szInfoBarHostModuleInner>(
        void **a1)
{
  int WrapperForElement; // ebx
  const struct _GUID *v3; // rdx
  __int64 v4; // rdx
  struct DirectUI::Element *v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  WrapperForElement = FrameModule_CreateImpl<CInfoBarHostModuleInner,0,0,1>(0LL, (__int64)&v7, (__int64 *)&v6);
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID((__int64)v6, (__int64)L"InfoBarHostModuleInner");
    DirectUI::Element::SetLayoutPos((__int64)v6, 4LL);
    DirectUI::Element::EndDefer((__int64)v6, v7);
    WrapperForElement = CreateWrapperForElement(v6, v3, a1);
    if ( WrapperForElement < 0 )
    {
      LOBYTE(v4) = 1;
      DirectUI::Element::Destroy((__int64)v6, v4);
    }
  }
  return (unsigned int)WrapperForElement;
}
