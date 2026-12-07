/*
 * XREFs of ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callees:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShellConstructMessageStringW
 */

__int64 __fastcall s_AddRow(
        struct DirectUI::Element *a1,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        unsigned __int8 a4,
        struct DirectUI::DUIXmlParser *a5,
        char a6)
{
  int v8; // r12d
  int Element; // ebx
  int Instance; // eax
  unsigned __int16 *v12; // rsi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  HINSTANCE v15; // r9
  __int64 v16; // rdi
  unsigned __int16 v17; // ax
  IUnknown **v18; // rax
  __int64 v19; // rdi
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IUnknown *v26; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  v8 = a4;
  Element = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( Element >= 0 )
  {
    pv = 0LL;
    Element = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( Element >= 0 )
    {
      v26 = 0LL;
      if ( (unsigned int)IsMultiValueProperty(a2) )
      {
        Instance = CMultipleValues_CreateInstance(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v26);
      }
      else
      {
        Instance = CPropertyValue_CreateInstance(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v26);
      }
      Element = Instance;
      if ( Instance >= 0 )
      {
        v24 = 0LL;
        Element = DirectUI::DUIXmlParser::CreateElement(
                    (__int64)a5,
                    (__int64)L"PreviewMetadataRow",
                    0LL,
                    (__int64)a1,
                    0LL,
                    (__int64)&v24);
        if ( Element >= 0 )
        {
          DirectUI::Element::Add((__int64)a1, v24);
          v12 = (unsigned __int16 *)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x421D, pv);
          if ( v12 )
          {
            v13 = StrToID((__int64)L"PreviewMetadataLabel");
            Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v24, v13);
            v16 = (__int64)Descendent;
            if ( Descendent )
            {
              DUI_SetElementStringProperty(Descendent, DirectUI::Element::ContentProp, v12, v15);
              DirectUI::Element::SetAccDesc(v16, (__int64)pv);
              LOBYTE(v21) = 1;
              DirectUI::Element::SetAccessible(v16, v21);
              DirectUI::Element::SetAccName(v16, (__int64)pv);
              DirectUI::Element::SetAccRole(v16, 41LL);
              DirectUI::Element::SetAccState(v16, 64LL);
            }
            v17 = StrToID((__int64)L"PreviewMetadataControl");
            v18 = (IUnknown **)DirectUI::Element::FindDescendent(v24, v17);
            v19 = (__int64)v18;
            if ( v18 )
            {
              CMetadataElement::SetCurrentValue(v18, v26);
              LOBYTE(v22) = a6;
              Element = CMetadataElement::InitializeForDisplay(v19, (IUnknown *)ppv, v8 ^ 1u, v22, a6);
              if ( Element < 0 )
              {
                DirectUI::Element::Remove((__int64)a1, v24);
                LOBYTE(v23) = 1;
                DirectUI::Element::Destroy(v24, v23);
              }
            }
            LocalFree(v12);
          }
          else
          {
            Element = -2147024882;
          }
        }
        ((void (__fastcall *)(struct IUnknown *))v26->lpVtbl->Release)(v26);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Element;
}
