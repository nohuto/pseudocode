/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1?g_szProperTreeModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInnerObject@CProperTreeModule@@UEAAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z
 *     ?Load@CProperTreeModuleInner@@QEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CProperTreeModuleInner,&unsigned short const near * const g_szProperTreeModuleInner>(
        void **a1)
{
  int WrapperForElement; // edi
  struct DirectUI::Element *v3; // rbx
  __int64 v4; // rcx
  const struct _GUID *v5; // rdx
  __int64 v6; // rdx
  struct DirectUI::Element *v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0;
  v8 = 0LL;
  WrapperForElement = FrameModule_CreateImpl<CProperTreeModuleInner,0,0,1>(0LL, (__int64)&v9, (__int64 *)&v8);
  if ( WrapperForElement >= 0 )
  {
    v3 = v8;
    WrapperForElement = CProperTreeModuleInner::Load(v8);
    v4 = (__int64)v3;
    if ( WrapperForElement < 0 )
    {
      v6 = 0LL;
      goto LABEL_6;
    }
    DirectUI::Element::SetID((__int64)v3, (__int64)L"ProperTreeModuleInner");
    DirectUI::Element::SetLayoutPos((__int64)v3, 4LL);
    DirectUI::Element::EndDefer((__int64)v3, v9);
    WrapperForElement = CreateWrapperForElement(v3, v5, a1);
    if ( WrapperForElement < 0 )
    {
      LOBYTE(v6) = 1;
      v4 = (__int64)v3;
LABEL_6:
      DirectUI::Element::Destroy(v4, v6);
    }
  }
  return (unsigned int)WrapperForElement;
}
