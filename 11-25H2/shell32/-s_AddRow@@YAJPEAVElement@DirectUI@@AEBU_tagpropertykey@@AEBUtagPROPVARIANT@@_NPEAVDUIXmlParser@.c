/*
 * XREFs of ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x1800F0A40
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1800EFE6C (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803571F0 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x1800F0D10 (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ShellConstructMessageStringW @ 0x1800F1DD4 (ShellConstructMessageStringW.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x1800F2530 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1800F2C8C (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x1800F2D68 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2D88 (-CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2F80 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v11; // r9
  unsigned __int16 *v12; // rsi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  HINSTANCE v15; // r9
  DirectUI::Element *v16; // rdi
  unsigned __int16 v17; // ax
  CMetadataElement *v18; // rax
  CMetadataElement *v19; // rdi
  struct DirectUI::Element *v21; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IUnknown *v23; // [rsp+40h] [rbp-20h] BYREF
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
      v23 = 0LL;
      if ( (unsigned int)IsMultiValueProperty(a2) )
        Instance = CMultipleValues_CreateInstance(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v23);
      else
        Instance = CPropertyValue_CreateInstance(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v23);
      v9 = Instance;
      if ( Instance >= 0 )
      {
        v21 = 0LL;
        v9 = DirectUI::DUIXmlParser::CreateElement(a5, L"PreviewMetadataRow", 0LL, a1, 0LL, &v21);
        if ( v9 >= 0 )
        {
          DirectUI::Element::Add(a1, v21);
          v12 = (unsigned __int16 *)ShellConstructMessageStringW(g_hinst, 16925LL, pv, v11);
          if ( v12 )
          {
            v13 = StrToID(L"PreviewMetadataLabel");
            Descendent = DirectUI::Element::FindDescendent(v21, v13);
            v16 = Descendent;
            if ( Descendent )
            {
              DUI_SetElementStringProperty(Descendent, DirectUI::Element::ContentProp, v12, v15);
              DirectUI::Element::SetAccDesc(v16, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccessible(v16, 1);
              DirectUI::Element::SetAccName(v16, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccRole(v16, 41);
              DirectUI::Element::SetAccState(v16, 64);
            }
            v17 = StrToID(L"PreviewMetadataControl");
            v18 = DirectUI::Element::FindDescendent(v21, v17);
            v19 = v18;
            if ( v18 )
            {
              CMetadataElement::SetCurrentValue(v18, v23);
              v9 = CMetadataElement::InitializeForDisplay(v19, ppv, v7 ^ 1u);
              if ( v9 < 0 )
              {
                DirectUI::Element::Remove(a1, v21);
                DirectUI::Element::Destroy(v21, 1);
              }
            }
            LocalFree(v12);
          }
          else
          {
            v9 = -2147024882;
          }
        }
        ((void (__fastcall *)(struct IUnknown *))v23->lpVtbl->Release)(v23);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
