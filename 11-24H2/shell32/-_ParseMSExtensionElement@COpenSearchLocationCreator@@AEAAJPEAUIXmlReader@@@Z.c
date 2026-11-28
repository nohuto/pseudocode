/*
 * XREFs of ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1805133C4
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180512D14 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z @ 0x180513168 (-_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x18051353C (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     INamedPropertyStore_SetUInt32 @ 0x180535E14 (INamedPropertyStore_SetUInt32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenSearchLocationCreator::_ParseMSExtensionElement(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2)
{
  int v4; // ebx
  COpenSearchLocationCreator *v5; // rcx
  unsigned int v6; // eax
  COpenSearchLocationCreator *v7; // rcx
  LPCWSTR pszStr1; // [rsp+20h] [rbp-20h] BYREF
  VARIANT_BOOL pboolOut; // [rsp+28h] [rbp-18h] BYREF
  LPCOLESTR strIn; // [rsp+30h] [rbp-10h] BYREF

  pszStr1 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &pszStr1, 0LL);
  if ( v4 >= 0 )
  {
    if ( !StrCmpCW(pszStr1, L"MaximumResultCount") )
    {
      strIn = 0LL;
      if ( (int)COpenSearchLocationCreator::_GetElementText(v5, a2, (unsigned __int16 **)&strIn) >= 0 )
      {
        v6 = _o__wtoi(strIn);
        v4 = INamedPropertyStore_SetUInt32(*((_QWORD *)this + 4), L"MaximumResultCount", v6);
      }
LABEL_11:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&strIn);
      return (unsigned int)v4;
    }
    if ( !StrCmpCW(pszStr1, L"SupportsAdvancedQuerySyntax") )
    {
      strIn = 0LL;
      if ( (int)COpenSearchLocationCreator::_GetElementText(v7, a2, (unsigned __int16 **)&strIn) >= 0 )
      {
        pboolOut = 0;
        if ( VarBoolFromStr(strIn, 0x7Fu, 0, &pboolOut) >= 0 )
        {
          if ( pboolOut )
            v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 3) + 136LL))(
                   *((_QWORD *)this + 3),
                   1LL,
                   1LL);
        }
      }
      goto LABEL_11;
    }
    if ( !StrCmpCW(pszStr1, L"ResultsProcessing") )
      return (unsigned int)COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement(this, a2);
  }
  return (unsigned int)v4;
}
