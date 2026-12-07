/*
 * XREFs of ?Create@CReadingPaneModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCReadingPaneModuleInner@@$1?g_szReadingPaneModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V?$StandardCreator@VCReadingPaneModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCReadingPaneModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?Load@CReadingPaneModuleInner@@QEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CReadingPaneModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // edi
  __int64 v5; // rdx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  v4 = FrameModule_CreateImpl<CReadingPaneModuleInner,0,1,1>((__int64)a1, (__int64)a2, (__int64 *)a3);
  if ( v4 >= 0 )
  {
    v4 = CReadingPaneModuleInner::Load(*a3);
    if ( v4 < 0 )
    {
      DirectUI::Element::Destroy((__int64)*a3, 0LL);
      *a3 = 0LL;
    }
    else
    {
      LoadStringW(g_hinst, 0x9554u, Buffer, 64);
      LOBYTE(v5) = 1;
      DirectUI::Element::SetAccessible((__int64)*a3, v5);
      DirectUI::Element::SetAccName((__int64)*a3, (__int64)Buffer);
      DirectUI::Element::SetAccRole((__int64)*a3, 35LL);
    }
  }
  return (unsigned int)v4;
}
