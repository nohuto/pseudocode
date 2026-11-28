/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1?g_szProperTreeModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x18019752C
 * Callers:
 *     ?CreateInnerObject@CProperTreeModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180229660 (-CreateInnerObject@CProperTreeModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x180194A00 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18019767C (--$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 *     ?Load@CProperTreeModuleInner@@QEAAJXZ @ 0x18019776C (-Load@CProperTreeModuleInner@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CProperTreeModuleInner,&unsigned short const near * const g_szProperTreeModuleInner>(
        void **a1)
{
  int WrapperForElement; // edi
  DirectUI::Element *v3; // rbx
  DirectUI::Element *v4; // rcx
  const struct _GUID *v5; // rdx
  bool v6; // dl
  struct DirectUI::Element *v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0;
  v8 = 0LL;
  WrapperForElement = FrameModule_CreateImpl<CProperTreeModuleInner,0,0,1>(0LL, &v9, &v8);
  if ( WrapperForElement >= 0 )
  {
    v3 = v8;
    WrapperForElement = CProperTreeModuleInner::Load(v8);
    v4 = v3;
    if ( WrapperForElement < 0 )
    {
      v6 = 0;
      goto LABEL_6;
    }
    DirectUI::Element::SetID(v3, L"ProperTreeModuleInner");
    DirectUI::Element::SetLayoutPos(v3, 4);
    DirectUI::Element::EndDefer(v3, v9);
    WrapperForElement = CreateWrapperForElement(v3, v5, a1);
    if ( WrapperForElement < 0 )
    {
      v6 = 1;
      v4 = v3;
LABEL_6:
      DirectUI::Element::Destroy(v4, v6);
    }
  }
  return (unsigned int)WrapperForElement;
}
