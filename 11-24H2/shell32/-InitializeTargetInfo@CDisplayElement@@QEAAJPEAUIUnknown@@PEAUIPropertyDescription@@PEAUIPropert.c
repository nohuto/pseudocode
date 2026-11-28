/*
 * XREFs of ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x180015EE4
 * Callers:
 *     ?_AddRestingControl@CMetadataElement@@AEAAJXZ @ 0x18001481C (-_AddRestingControl@CMetadataElement@@AEAAJXZ.c)
 * Callees:
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x1800140EC (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 *     ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x1800160C0 (-_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDisplayElement::InitializeTargetInfo(
        __int64 a1,
        IUnknown *a2,
        struct IPropertyDescription *a3,
        __int64 a4,
        char a5)
{
  const unsigned __int16 *v8; // rdx
  int (__fastcall *v10)(__int64, __int64, struct _GUID *); // rax
  __int64 v11; // rax
  struct _GUID v12; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 216) = a5 & 1;
  IUnknown_Set((IUnknown **)(a1 + 208), a2);
  DirectUI::Element::SetAccessible((DirectUI::Element *)a1, 1);
  DirectUI::Element::SetAccRole((DirectUI::Element *)a1, 42);
  DirectUI::Element::SetAccState((DirectUI::Element *)a1, *(_DWORD *)(a1 + 216) != 0 ? 64 : 0x100000);
  v8 = L"PreviewMetadataControlReadOnly";
  if ( !*(_DWORD *)(a1 + 216) )
    v8 = L"PreviewMetadataControlEditable";
  DirectUI::Element::SetID((DirectUI::Element *)a1, v8);
  DirectUI::Element::SetActive((DirectUI::Element *)a1, *(_DWORD *)(a1 + 216) != 0 ? 1 : 3);
  v12 = 0LL;
  if ( (a5 & 2) == 0 )
  {
    v10 = *(int (__fastcall **)(__int64, __int64, struct _GUID *))(*(_QWORD *)a4 + 24LL);
    if ( *(_DWORD *)(a1 + 216) )
    {
      if ( v10(a4, 0LL, &v12) < 0
        || (unsigned __int8)_(&v12, &GUID_NULL)
        || (int)CDisplayElement::_AddDrawControl((LPVOID *)a1, a3, &v12) >= 0 )
      {
        return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
      }
    }
    else
    {
      if ( v10(a4, 1LL, &v12) < 0 )
        return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
      v11 = *(_QWORD *)&v12.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v12.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v11 = *(_QWORD *)v12.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v11 )
        return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
      if ( (int)CDisplayElement::_AddDrawControl((LPVOID *)a1, a3, &v12) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 224) + 72LL))(
          *(_QWORD *)(a1 + 224),
          8LL,
          8LL);
        return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
      }
    }
    *(_DWORD *)(a1 + 216) = 1;
  }
  return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
}
