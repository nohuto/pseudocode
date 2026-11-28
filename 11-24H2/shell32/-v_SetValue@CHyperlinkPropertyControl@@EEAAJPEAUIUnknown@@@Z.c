/*
 * XREFs of ?v_SetValue@CHyperlinkPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1804107D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18003B75C (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_SetText@CHyperlinkPropertyControl@@AEAAXXZ @ 0x18040E730 (-_SetText@CHyperlinkPropertyControl@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::v_SetValue(LPVOID *this, struct IUnknown *a2)
{
  PWSTR *v2; // rsi
  HRESULT PropVariant; // ebx
  LPVOID v6; // rcx
  const WCHAR *v7; // rdx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  v2 = (PWSTR *)(this + 43);
  CoTaskMemFree(this[43]);
  *v2 = 0LL;
  memset(&propvar, 0, sizeof(propvar));
  PropVariant = IUnknown_GetPropVariant(a2, &propvar);
  if ( PropVariant >= 0 )
  {
    PropVariant = PropVariantToStringAlloc(&propvar, v2);
    if ( PropVariant >= 0 )
    {
      CHyperlinkPropertyControl::_SetText((CHyperlinkPropertyControl *)this);
      v6 = this[46];
      if ( v6 )
      {
        v7 = &pszStart;
        if ( *v2 )
          v7 = *v2;
        (*(void (__fastcall **)(LPVOID, const WCHAR *))(*(_QWORD *)v6 + 72LL))(v6, v7);
      }
    }
    PropVariantClear(&propvar);
  }
  return (unsigned int)PropVariant;
}
