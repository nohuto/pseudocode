/*
 * XREFs of ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x180523E48
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1805232D4 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z @ 0x180523728 (-_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?_ParseTemplate@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@H@Z @ 0x18052405C (-_ParseTemplate@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@H@Z.c)
 *     INamedPropertyStore_SetString @ 0x180546394 (INamedPropertyStore_SetString.c)
 *     IPropertyStore_SetBool @ 0x18054A728 (IPropertyStore_SetBool.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenSearchLocationCreator::_ParseOpenSearchElement(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2)
{
  unsigned int v4; // ebx
  COpenSearchLocationCreator *v5; // rcx
  COpenSearchLocationCreator *v6; // rcx
  int v8; // eax
  LPCWSTR pszStr1; // [rsp+20h] [rbp-20h] BYREF
  LPCWSTR pszStr2; // [rsp+28h] [rbp-18h] BYREF

  pszStr1 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &pszStr1, 0LL);
  if ( (v4 & 0x80000000) != 0 )
    return v4;
  if ( !StrCmpCW(pszStr1, L"ShortName") )
  {
    pszStr2 = 0LL;
    if ( (int)COpenSearchLocationCreator::_GetElementText(v5, a2, (unsigned __int16 **)&pszStr2) >= 0 )
      v4 = INamedPropertyStore_SetString(*((_QWORD *)this + 4), L"OpenSearchShortName", pszStr2);
LABEL_9:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszStr2);
    return v4;
  }
  if ( !StrCmpCW(pszStr1, L"Description") )
  {
    pszStr2 = 0LL;
    if ( (int)COpenSearchLocationCreator::_GetElementText(v6, a2, (unsigned __int16 **)&pszStr2) >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3), pszStr2);
    goto LABEL_9;
  }
  if ( StrCmpCW(pszStr1, L"Url") )
    return v4;
  if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2,
         L"rel",
         0LL) )
  {
    goto LABEL_16;
  }
  pszStr2 = 0LL;
  if ( ((int (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &pszStr2, 0LL) < 0 )
    goto LABEL_16;
  if ( StrCmpCW(L"itemlist", pszStr2) && StrCmpCW(L"collection", pszStr2) )
  {
    if ( StrCmpCW(L"results", pszStr2) )
      return v4;
LABEL_16:
    v4 = COpenSearchLocationCreator::_ParseTemplate(this, a2, 1);
    if ( v4 == -2147023728 )
      return 0;
    return v4;
  }
  v8 = COpenSearchLocationCreator::_ParseTemplate(this, a2, 0);
  v4 = v8;
  if ( v8 < 0 )
  {
    if ( v8 == -2147023728 )
      return 0;
  }
  else
  {
    return (unsigned int)IPropertyStore_SetBool(*((_QWORD *)this + 5), &PKEY_IsSearchOnlyItem, 0LL);
  }
  return v4;
}
