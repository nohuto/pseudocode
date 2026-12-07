/*
 * XREFs of ?Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelCategoryModuleInner@@$1?g_szControlPanelCategoryModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCControlPanelCategoryModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelCategoryModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCControlPanelCategoryModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ
 *     ResultFromKnownLastError
 */

__int64 __fastcall CControlPanelCategoryModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  __int64 v4; // rdx
  int Error; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rsi
  __int64 v9; // rax

  Error = FrameModule_CreateImpl<CControlPanelCategoryModuleInner,0,0,1>((__int64)a1, (__int64)a2, (__int64 *)a3);
  if ( Error >= 0 )
  {
    v8 = (__int64)*a3;
    Error = CControlPanelCategoryModuleInner::Load((struct DirectUI::DUIXmlParser **)*a3, v4, v6, v7);
    if ( Error >= 0 )
    {
      v9 = SHCreateWorkerWindowW((__int64)CControlPanelCategoryModuleInner::s_WndProc, -3LL, 0LL, 0LL, 0LL, v8);
      *(_QWORD *)(v8 + 392) = v9;
      if ( v9 )
      {
        return 0;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
        return (unsigned int)Error;
      }
    }
    DirectUI::Element::Destroy((__int64)*a3, 0LL);
    *a3 = 0LL;
  }
  return (unsigned int)Error;
}
