/*
 * XREFs of ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x18001433C
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x18001373C (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18034FC60 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x18001460C (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ShellConstructMessageStringW @ 0x1800156D0 (ShellConstructMessageStringW.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x180015E2C (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x18001658C (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x180016668 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180016688 (-CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180016880 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall s_AddRow(
        struct DirectUI::Element *a1,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        unsigned __int8 a4,
        struct DirectUI::DUIXmlParser *a5)
{
  int v7; // r12d
  HRESULT v9; // ebx
  int Instance; // eax
  unsigned __int16 *v11; // rsi
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  HINSTANCE v14; // r9
  DirectUI::Element *v15; // rdi
  unsigned __int16 v16; // ax
  CMetadataElement *v17; // rax
  CMetadataElement *v18; // rdi
  struct DirectUI::Element *v20; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IUnknown *v22; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  v7 = a4;
  v9 = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v9 >= 0 )
  {
    pv = 0LL;
    v9 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( v9 >= 0 )
    {
      v22 = 0LL;
      if ( (unsigned int)IsMultiValueProperty(a2) )
        Instance = CMultipleValues_CreateInstance(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v22);
      else
        Instance = CPropertyValue_CreateInstance(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v22);
      v9 = Instance;
      if ( Instance >= 0 )
      {
        v20 = 0LL;
        v9 = DirectUI::DUIXmlParser::CreateElement(a5, L"PreviewMetadataRow", 0LL, a1, 0LL, &v20);
        if ( v9 >= 0 )
        {
          DirectUI::Element::Add(a1, v20);
          v11 = (unsigned __int16 *)ShellConstructMessageStringW(g_hinst, 16925LL, pv);
          if ( v11 )
          {
            v12 = StrToID(L"PreviewMetadataLabel");
            Descendent = DirectUI::Element::FindDescendent(v20, v12);
            v15 = Descendent;
            if ( Descendent )
            {
              DUI_SetElementStringProperty(Descendent, DirectUI::Element::ContentProp, v11, v14);
              DirectUI::Element::SetAccDesc(v15, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccessible(v15, 1);
              DirectUI::Element::SetAccName(v15, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccRole(v15, 41);
              DirectUI::Element::SetAccState(v15, 64);
            }
            v16 = StrToID(L"PreviewMetadataControl");
            v17 = DirectUI::Element::FindDescendent(v20, v16);
            v18 = v17;
            if ( v17 )
            {
              CMetadataElement::SetCurrentValue(v17, v22);
              v9 = CMetadataElement::InitializeForDisplay(v18, ppv, v7 ^ 1u);
              if ( v9 < 0 )
              {
                DirectUI::Element::Remove(a1, v20);
                DirectUI::Element::Destroy(v20, 1);
              }
            }
            LocalFree(v11);
          }
          else
          {
            v9 = -2147024882;
          }
        }
        ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->Release)(v22);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
