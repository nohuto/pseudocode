/*
 * XREFs of ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x1803538F0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800122D8 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x180353060 (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z @ 0x1803541CC (-_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z.c)
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x18035428C (-_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewTitleAreaWorkItem::Dispatch(CPreviewTitleAreaWorkItem *this, __int64 a2, __int64 a3)
{
  int Site; // ebx
  __int64 v5; // r9
  __int64 v6; // rbx
  unsigned int v7; // r8d
  unsigned int v8; // eax
  CPreviewTitleAreaWorkItem *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct DirectUI::DUIXmlParser *v14; // [rsp+40h] [rbp-48h] BYREF
  int v15; // [rsp+48h] [rbp-40h] BYREF
  DirectUI::Element *v16; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-30h] BYREF
  void *ppv[2]; // [rsp+60h] [rbp-28h] BYREF

  Site = -2147467259;
  if ( *((_QWORD *)this + 17) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &PreviewPane_MetadataExtractorDispatch_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)ppv);
    v16 = (DirectUI::Element *)*((_QWORD *)this + 17);
    v17 = 0;
    DirectUI::Element::StartDefer(v16, &v17);
    if ( *((_QWORD *)this + 10) )
    {
      DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 17), 1);
      ppv[0] = 0LL;
      Site = IUnknown_GetSite(
               (IUnknown *)((*((_QWORD *)this + 17) + 208LL) & -(__int64)(*((_QWORD *)this + 17) != 0LL)),
               &GUID_00000000_0000_0000_c000_000000000046,
               ppv);
      if ( Site >= 0 )
      {
        v14 = 0LL;
        Site = DUI_CreateParserFromResource(g_hinst, 0x41u, (enum DEVICE_SCALE_FACTOR)1, v5, 0LL, &v14);
        if ( Site >= 0 )
        {
          v6 = *((_QWORD *)this + 17);
          IUnknown_Set((IUnknown **)(v6 + 280), *((IUnknown **)this + 20));
          IUnknown_Set((IUnknown **)(v6 + 288), 0LL);
          v15 = 0;
          Site = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 12) + 24LL))(
                   *((_QWORD *)this + 12),
                   &v15);
          if ( Site >= 0 )
          {
            v7 = *((_DWORD *)this + 43);
            if ( v7 == 1 )
            {
              v8 = CPreviewTitleAreaWorkItem::_AddTitle(
                     this,
                     *((_DWORD *)this + 22) != 0,
                     0,
                     v15,
                     L"PreviewTitle",
                     L"PreviewTitleControl",
                     L"PreviewTitleSpacer",
                     v14);
              CPreviewTitleAreaWorkItem::_AddTitle(
                this,
                *((_DWORD *)this + 22) > 1u,
                v8,
                v15,
                L"PreviewSubTitle",
                L"PreviewSubTitleControl",
                L"PreviewSubTitleSpacer",
                v14);
            }
            else
            {
              Site = s_FillPreviewPaneCount(*((struct DirectUI::Element **)this + 17), *((_DWORD *)this + 42), v7, v14);
              if ( Site >= 0 )
                CPreviewTitleAreaWorkItem::_AddSpacer(
                  v9,
                  *((struct DirectUI::Element **)this + 17),
                  L"PreviewSubTitleSpacer",
                  v14);
            }
          }
          DirectUI::DUIXmlParser::Destroy(v14);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      }
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v16);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(v10, (__int64)&PreviewPane_UpdateSelection_Stop, *((unsigned int *)this + 42));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v11,
          &PreviewPane_MetadataExtractorDispatch_Stop,
          v12,
          1u,
          (PEVENT_DATA_DESCRIPTOR)ppv);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v16);
  }
  return (unsigned int)Site;
}
