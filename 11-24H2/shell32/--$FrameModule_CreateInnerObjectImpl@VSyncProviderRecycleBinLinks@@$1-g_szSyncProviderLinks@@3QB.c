/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180194680
 * Callers:
 *     ?CreateInnerObject@SyncProviderRecycleBinsContainer@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180194640 (-CreateInnerObject@SyncProviderRecycleBinsContainer@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180012328 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x180194A00 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180194B28 (--$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEA.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<SyncProviderRecycleBinLinks,&unsigned short const near * const g_szSyncProviderLinks>(
        void **a1)
{
  int v2; // eax
  int WrapperForElement; // ebx
  __int64 v4; // rdx
  const struct _GUID *v5; // rdx
  __int64 v7; // [rsp+28h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v9; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v9 = 0LL;
  v10 = 0;
  v2 = FrameModule_CreateImpl<SyncProviderRecycleBinLinks,0,1,1>(0LL, &v10, &v9);
  WrapperForElement = v2;
  if ( v2 < 0 )
  {
    v4 = 81LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)WrapperForElement;
  }
  v2 = DUI_CreateElementFromResource(g_hinst, 0x44u, L"SyncProviderRecycleBinLinks", v9, 0LL, v7, v8, &v9);
  WrapperForElement = v2;
  if ( v2 < 0 )
  {
    v4 = 83LL;
    goto LABEL_3;
  }
  DirectUI::Element::SetID(v9, L"SyncProviderRecycleBinLinks");
  DirectUI::Element::SetLayoutPos(v9, 4);
  DirectUI::Element::EndDefer(v9, v10);
  WrapperForElement = CreateWrapperForElement(v9, v5, a1);
  if ( WrapperForElement < 0 )
    DirectUI::Element::Destroy(v9, 1);
  return (unsigned int)WrapperForElement;
}
