/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInnerObject@SyncProviderRecycleBinsContainer@@UEAAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<SyncProviderRecycleBinLinks,&unsigned short const near * const g_szSyncProviderLinks>(
        void **a1)
{
  int ElementFromResource; // eax
  int WrapperForElement; // ebx
  __int64 v4; // rdx
  const struct _GUID *v5; // rdx
  __int64 v6; // rdx
  __int64 v8; // [rsp+28h] [rbp-48h]
  __int64 v9; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v10; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v10 = 0LL;
  v11 = 0;
  ElementFromResource = FrameModule_CreateImpl<SyncProviderRecycleBinLinks,0,1,1>(0LL, (__int64)&v11, (__int64 *)&v10);
  WrapperForElement = ElementFromResource;
  if ( ElementFromResource < 0 )
  {
    v4 = 81LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)ElementFromResource);
    return (unsigned int)WrapperForElement;
  }
  ElementFromResource = DUI_CreateElementFromResource(
                          (__int64)g_hinst,
                          0x44u,
                          (__int64)L"SyncProviderRecycleBinLinks",
                          (__int64)v10,
                          0LL,
                          v8,
                          v9,
                          (struct DirectUI::DUIXmlParser *)&v10);
  WrapperForElement = ElementFromResource;
  if ( ElementFromResource < 0 )
  {
    v4 = 83LL;
    goto LABEL_3;
  }
  DirectUI::Element::SetID((__int64)v10, (__int64)L"SyncProviderRecycleBinLinks");
  DirectUI::Element::SetLayoutPos((__int64)v10, 4LL);
  DirectUI::Element::EndDefer((__int64)v10, v11);
  WrapperForElement = CreateWrapperForElement(v10, v5, a1);
  if ( WrapperForElement < 0 )
  {
    LOBYTE(v6) = 1;
    DirectUI::Element::Destroy((__int64)v10, v6);
  }
  return (unsigned int)WrapperForElement;
}
