/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1?g_szStatusBarModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x18021CA28
 * Callers:
 *     ?CreateInnerObject@CStatusBarModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1801E6F90 (-CreateInnerObject@CStatusBarModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180010DE0 (--$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAP.c)
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x180194A00 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180375CA4 (-_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CStatusBarModuleInner,&unsigned short const near * const g_szStatusBarModuleInner>(
        void **a1)
{
  int WrapperForElement; // ebx
  CStatusBarModuleInner *v3; // rcx
  bool v4; // dl
  const struct _GUID *v5; // rdx
  CStatusBarModuleInner *v7; // [rsp+20h] [rbp-20h] BYREF
  struct DirectUI::Element *v8; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-10h] BYREF

  v9 = 0;
  v8 = 0LL;
  v7 = 0LL;
  WrapperForElement = FrameModule_CreateImpl<CStatusBarModuleInner,0,0,1>(0LL, &v9, &v7);
  if ( WrapperForElement >= 0 )
  {
    WrapperForElement = CStatusBarModuleInner::_Initialize(v7, &v8);
    if ( WrapperForElement < 0 )
    {
      v3 = v7;
      v4 = 0;
LABEL_7:
      DirectUI::Element::Destroy(v3, v4);
      return (unsigned int)WrapperForElement;
    }
  }
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID(v8, L"StatusBarModuleInner");
    DirectUI::Element::SetLayoutPos(v8, 4);
    DirectUI::Element::EndDefer(v8, v9);
    WrapperForElement = CreateWrapperForElement(v8, v5, a1);
    if ( WrapperForElement < 0 )
    {
      v3 = v8;
      v4 = 1;
      goto LABEL_7;
    }
  }
  return (unsigned int)WrapperForElement;
}
