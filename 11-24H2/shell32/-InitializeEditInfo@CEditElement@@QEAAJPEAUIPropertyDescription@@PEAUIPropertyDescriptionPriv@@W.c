/*
 * XREFs of ?InitializeEditInfo@CEditElement@@QEAAJPEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@U_GUID@@HPEAUHWND__@@@Z @ 0x180366390
 * Callers:
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x18034F4AC (-_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEditElement::InitializeEditInfo(
        __int64 a1,
        IUnknown *a2,
        __int64 *a3,
        unsigned int a4,
        GUID *rguid1,
        int a6,
        __int64 a7)
{
  _QWORD *v7; // r15
  const unsigned __int16 *v11; // rdx
  GUID *v12; // rsi
  __int64 v13; // rax
  GUID v14; // xmm0
  GUID v16; // [rsp+20h] [rbp-58h] BYREF

  v7 = (_QWORD *)(a1 + 368);
  IUnknown_Set((IUnknown **)(a1 + 368), a2);
  v11 = L"PreviewMetadataReadOnlyControl";
  *(_DWORD *)(a1 + 400) = a4;
  v12 = (GUID *)(a1 + 384);
  *(_DWORD *)(a1 + 404) = a6;
  if ( !a6 )
    v11 = L"PreviewMetadataEditControl";
  *v12 = *rguid1;
  DirectUI::Element::SetID((DirectUI::Element *)a1, v11);
  DirectUI::Element::SetActive((DirectUI::Element *)a1, *(_DWORD *)(a1 + 404) != 0 ? 1 : 3);
  *(_QWORD *)(a1 + 304) = a7;
  if ( IsEqualGUID(rguid1, &GUID_NULL)
    && (*(int (__fastcall **)(__int64 *, _QWORD, __int64))(*a3 + 24))(a3, a4, a1 + 384) < 0 )
  {
    v13 = *a3;
    v16 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *))(v13 + 24))(a3, 0LL, &v16) >= 0
      && (_(&v16, &CLSID_DocPropIconListControl) || _(&v16, &CLSID_DocPropHyperlinkControl)) )
    {
      v14 = v16;
    }
    else
    {
      v14 = CLSID_DocPropStaticControl;
    }
    *v12 = v14;
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 24LL))(*v7, a1 + 340);
}
