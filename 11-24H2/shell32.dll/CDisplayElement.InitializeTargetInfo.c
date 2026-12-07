/*
 * XREFs of ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z
 * Callers:
 *     ?_AddRestingControl@CMetadataElement@@AEAAJXZ
 * Callees:
 *     ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDisplayElement::InitializeTargetInfo(
        __int64 a1,
        IUnknown *a2,
        struct IPropertyDescription *a3,
        __int64 a4,
        char a5)
{
  __int64 v8; // rdx
  const wchar_t *v9; // rdx
  int (__fastcall *v11)(__int64, __int64, struct _GUID *); // rax
  __int64 v12; // rax
  struct _GUID v13; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 216) = a5 & 1;
  IUnknown_Set((IUnknown **)(a1 + 208), a2);
  LOBYTE(v8) = 1;
  DirectUI::Element::SetAccessible(a1, v8);
  DirectUI::Element::SetAccRole(a1, 42LL);
  DirectUI::Element::SetAccState(a1, *(_DWORD *)(a1 + 216) != 0 ? 64 : 0x100000);
  v9 = L"PreviewMetadataControlReadOnly";
  if ( !*(_DWORD *)(a1 + 216) )
  {
    v9 = L"PreviewMetadataControlEditable";
  }
  DirectUI::Element::SetID(a1, (__int64)v9);
  DirectUI::Element::SetActive(a1, *(_DWORD *)(a1 + 216) != 0 ? 1 : 3);
  v13 = 0LL;
  if ( (a5 & 2) == 0 )
  {
    v11 = *(int (__fastcall **)(__int64, __int64, struct _GUID *))(*(_QWORD *)a4 + 24LL);
    if ( *(_DWORD *)(a1 + 216) )
    {
      if ( v11(a4, 0LL, &v13) < 0
        || _(&v13, &GUID_NULL)
        || (int)CDisplayElement::_AddDrawControl((LPVOID *)a1, a3, &v13) >= 0 )
      {
        return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
      }
    }
    else
    {
      if ( v11(a4, 1LL, &v13) < 0 )
      {
        return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
      }
      v12 = *(_QWORD *)&v13.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v13.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      {
        v12 = *(_QWORD *)v13.Data4 - *(_QWORD *)GUID_NULL.Data4;
      }
      if ( !v12 )
      {
        return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
      }
      if ( (int)CDisplayElement::_AddDrawControl((LPVOID *)a1, a3, &v13) >= 0 )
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
