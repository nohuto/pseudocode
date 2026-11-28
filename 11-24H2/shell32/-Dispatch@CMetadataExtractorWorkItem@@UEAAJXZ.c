/*
 * XREFs of ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18034FC60
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800122D8 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x1800139A4 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x18001433C (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z @ 0x1801DD16C (-_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180350B6C (-_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180350D70 (-_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z @ 0x180350DF8 (-_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z @ 0x180351768 (-_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMetadataExtractorWorkItem::Dispatch(CMetadataExtractorWorkItem *this, __int64 a2, __int64 a3)
{
  int Site; // edi
  __int64 v5; // rax
  __int64 v6; // r9
  bool v7; // zf
  signed int v8; // r8d
  int v9; // eax
  unsigned int i; // esi
  unsigned __int8 v11; // r9
  bool v12; // zf
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct DirectUI::DUIXmlParser *v17; // [rsp+30h] [rbp-88h] BYREF
  struct DirectUI::Element *v18; // [rsp+38h] [rbp-80h] BYREF
  int v19; // [rsp+40h] [rbp-78h] BYREF
  DirectUI::Element *v20; // [rsp+48h] [rbp-70h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-68h] BYREF
  struct _tagpropertykey v22; // [rsp+58h] [rbp-60h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-48h] BYREF
  void *ppv[2]; // [rsp+88h] [rbp-30h] BYREF

  Site = -2147467259;
  v5 = *((_QWORD *)this + 18);
  if ( !v5 || *(_DWORD *)(v5 + 264) == 1 )
    return (unsigned int)Site;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &PreviewPane_MetadataExtractorDispatch_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  v20 = (DirectUI::Element *)*((_QWORD *)this + 18);
  v21 = 0;
  DirectUI::Element::StartDefer(v20, &v21);
  if ( *((_QWORD *)this + 10) )
  {
    if ( (int)CPreviewMetadataInner::_ClearPreviewPane(*((CPreviewMetadataInner **)this + 18)) >= 0 )
    {
      ppv[0] = 0LL;
      Site = IUnknown_GetSite(
               (IUnknown *)((*((_QWORD *)this + 18) + 208LL) & -(__int64)(*((_QWORD *)this + 18) != 0LL)),
               &GUID_00000000_0000_0000_c000_000000000046,
               ppv);
      if ( Site >= 0 )
      {
        v17 = 0LL;
        Site = DUI_CreateParserFromResource(g_hinst, 8u, (enum DEVICE_SCALE_FACTOR)1, v6, 0LL, &v17);
        if ( Site < 0 )
        {
LABEL_33:
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
          goto LABEL_34;
        }
        CPreviewMetadataInner::_SetTargetInfo(*((IUnknown ***)this + 18), *((IUnknown **)this + 21), 0LL);
        v19 = 0;
        Site = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 12) + 24LL))(
                 *((_QWORD *)this + 12),
                 &v19);
        if ( Site >= 0 )
        {
          v7 = v19 == 0;
          if ( v19 > 0 )
          {
            v8 = CMetadataExtractorWorkItem::_AddTitle(
                   this,
                   *((_DWORD *)this + 22) != 0,
                   0,
                   L"PreviewMetadataTitle",
                   L"PreviewMetadataTitleControl",
                   v17);
            v9 = v19;
            if ( v8 < v19 )
            {
              for ( i = CMetadataExtractorWorkItem::_AddTitle(
                          this,
                          *((_DWORD *)this + 22) > 1u,
                          v8,
                          L"PreviewMetadataSubTitle",
                          L"PreviewMetadataSubTitleControl",
                          v17); ; ++i )
              {
                v9 = v19;
                if ( (int)i >= v19 )
                  break;
                memset(&v22, 0, sizeof(v22));
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 12) + 32LL))(
                       *((_QWORD *)this + 12),
                       i,
                       &v22) >= 0 )
                {
                  memset(&pvar, 0, sizeof(pvar));
                  LODWORD(v18) = 0;
                  if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, struct DirectUI::Element **))(**((_QWORD **)this + 10) + 72LL))(
                         *((_QWORD *)this + 10),
                         &v22,
                         &pvar,
                         &v18) >= 0 )
                  {
                    if ( (_DWORD)v18 == 3 || *((_DWORD *)this + 29) == 1 )
                    {
                      v11 = 1;
                    }
                    else
                    {
                      v11 = 0;
                      *((_DWORD *)this + 30) = 1;
                    }
                    s_AddRow(*((struct DirectUI::Element **)this + 18), &v22, &pvar, v11, v17);
                    PropVariantClear(&pvar);
                  }
                }
              }
            }
            v7 = v9 == 0;
          }
          if ( v7 )
          {
            v12 = *((_DWORD *)this + 45) == 0;
            if ( *((_DWORD *)this + 45) )
              goto LABEL_29;
            if ( !*((_DWORD *)this + 47) )
            {
              v18 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(
                          v17,
                          L"PreviewSelectionInvatation",
                          0LL,
                          *((struct DirectUI::Element **)this + 18),
                          0LL,
                          &v18) >= 0 )
                DirectUI::Element::Add(*((DirectUI::Element **)this + 18), v18);
            }
          }
        }
        v12 = *((_DWORD *)this + 45) == 0;
LABEL_29:
        if ( !v12 && *((_DWORD *)this + 30) )
          CMetadataExtractorWorkItem::_AddSaveCancel(this, v17);
        CMetadataExtractorWorkItem::_AddSpacer(this, v17);
        CMetadataExtractorWorkItem::_DisplayUSB3Info(this, v17);
        DirectUI::DUIXmlParser::Destroy(v17);
        goto LABEL_33;
      }
    }
  }
LABEL_34:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v20);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer(v13, (__int64)&PreviewPane_UpdateSelection_Stop, *((unsigned int *)this + 44));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v14,
        &PreviewPane_MetadataExtractorDispatch_Stop,
        v15,
        1u,
        (PEVENT_DATA_DESCRIPTOR)ppv);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v20);
  return (unsigned int)Site;
}
