/*
 * XREFs of ?_ParseTemplate@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@H@Z @ 0x18052405C
 * Callers:
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x180523E48 (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     INamedPropertyStore_SetString @ 0x180546394 (INamedPropertyStore_SetString.c)
 *     INamedPropertyStore_SetUInt32 @ 0x1805463D4 (INamedPropertyStore_SetUInt32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenSearchLocationCreator::_ParseTemplate(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2,
        int a3)
{
  unsigned int v6; // ebx
  const wchar_t *v7; // rdx
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  LPCWSTR pszStr2; // [rsp+28h] [rbp-18h] BYREF
  PCWSTR pszFirst; // [rsp+30h] [rbp-10h] BYREF

  v6 = -2147023728;
  pszFirst = 0LL;
  if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2,
         L"template",
         0LL) )
  {
    return v6;
  }
  if ( ((int (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &pszFirst, 0LL) < 0 )
    return v6;
  pszStr2 = 0LL;
  if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2,
         L"type",
         0LL)
    || ((int (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &pszStr2, 0LL) < 0 )
  {
    return v6;
  }
  if ( StrCmpCW(L"application/rss+xml", pszStr2) && StrCmpCW(L"application/atom+xml", pszStr2) )
  {
    if ( !StrCmpCW(L"text/html", pszStr2) )
    {
      v11 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 3) + 176LL))(
             *((_QWORD *)this + 3),
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v11) >= 0 )
        v6 = INamedPropertyStore_SetString(v11, L"OpenSearchHTMLRolloverTemplate", pszFirst);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
    }
    return v6;
  }
  if ( a3 )
  {
    if ( !StrStrIW(pszFirst, L"{searchTerms}") && !StrStrIW(pszFirst, L"{searchTerms?}") )
      return v6;
    if ( *((_QWORD *)this + 2) )
    {
      v6 = 0;
    }
    else
    {
      v6 = SHStrDupW(pszStr2, (LPWSTR *)this + 2);
      if ( (v6 & 0x80000000) != 0 )
        return v6;
    }
    if ( StrCmpCW(pszStr2, *((LPCWSTR *)this + 2)) )
      goto LABEL_25;
    v7 = L"OpenSearchQueryTemplate";
  }
  else
  {
    if ( *((_QWORD *)this + 2) )
    {
      v6 = 0;
    }
    else
    {
      v6 = SHStrDupW(pszStr2, (LPWSTR *)this + 2);
      if ( (v6 & 0x80000000) != 0 )
        return v6;
    }
    if ( StrCmpCW(pszStr2, *((LPCWSTR *)this + 2)) )
      goto LABEL_26;
    v7 = L"OpenSearchListTemplate";
  }
  v6 = INamedPropertyStore_SetString(*((_QWORD *)this + 4), v7, pszFirst);
LABEL_25:
  if ( (v6 & 0x80000000) != 0 )
    return v6;
LABEL_26:
  v11 = 0LL;
  if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2,
         L"indexOffset",
         0LL)
    || ((int (__fastcall *)(struct IXmlReader *, __int64 *, _QWORD))a2->lpVtbl->GetValue)(a2, &v11, 0LL) < 0
    || (v8 = _o__wtoi(v11),
        v6 = INamedPropertyStore_SetUInt32(*((_QWORD *)this + 4), L"BaseStartIndex", v8),
        (v6 & 0x80000000) == 0) )
  {
    v11 = 0LL;
    if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
            a2,
            L"pageOffset",
            0LL)
      && ((int (__fastcall *)(struct IXmlReader *, __int64 *, _QWORD))a2->lpVtbl->GetValue)(a2, &v11, 0LL) >= 0 )
    {
      v9 = _o__wtoi(v11);
      return (unsigned int)INamedPropertyStore_SetUInt32(*((_QWORD *)this + 4), L"BaseStartPage", v9);
    }
  }
  return v6;
}
