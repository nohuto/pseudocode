/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1?g_szStatusBarModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInnerObject@CStatusBarModule@@UEAAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CStatusBarModuleInner,&unsigned short const near * const g_szStatusBarModuleInner>(
        void **a1)
{
  int WrapperForElement; // ebx
  CStatusBarModuleInner *v3; // rcx
  __int64 v4; // rdx
  const struct _GUID *v5; // rdx
  CStatusBarModuleInner *v7; // [rsp+20h] [rbp-20h] BYREF
  struct DirectUI::Element *v8; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-10h] BYREF

  v9 = 0;
  v8 = 0LL;
  v7 = 0LL;
  WrapperForElement = FrameModule_CreateImpl<CStatusBarModuleInner,0,0,1>(0LL, (__int64)&v9, (__int64 *)&v7);
  if ( WrapperForElement >= 0 )
  {
    WrapperForElement = CStatusBarModuleInner::_Initialize(v7, &v8);
    if ( WrapperForElement < 0 )
    {
      v3 = v7;
      v4 = 0LL;
LABEL_7:
      DirectUI::Element::Destroy((__int64)v3, v4);
      return (unsigned int)WrapperForElement;
    }
  }
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID((__int64)v8, (__int64)L"StatusBarModuleInner");
    DirectUI::Element::SetLayoutPos((__int64)v8, 4LL);
    DirectUI::Element::EndDefer((__int64)v8, v9);
    WrapperForElement = CreateWrapperForElement(v8, v5, a1);
    if ( WrapperForElement < 0 )
    {
      v3 = v8;
      LOBYTE(v4) = 1;
      goto LABEL_7;
    }
  }
  return (unsigned int)WrapperForElement;
}
