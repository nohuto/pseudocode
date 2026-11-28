/*
 * XREFs of ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x18051353C
 * Callers:
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1805133C4 (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x1804908D4 (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z.c)
 *     ??$Destroy@USTR_RESULTS_PROCESSING_CONFIG@@@CTContainer_PolicyNewMem@@SAXPEAUSTR_RESULTS_PROCESSING_CONFIG@@@Z @ 0x180511F7C (--$Destroy@USTR_RESULTS_PROCESSING_CONFIG@@@CTContainer_PolicyNewMem@@SAXPEAUSTR_RESULTS_PROCESS.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18051288C (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805129DC (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z @ 0x180513168 (-_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1805142AC (-s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement(
        HDPA *this,
        struct IXmlReader *a2)
{
  const WCHAR *v4; // rax
  struct IUnknown **v5; // rsi
  STR_RESULTS_PROCESSING_CONFIG *v6; // rbx
  int XP_Map_PropertyMapList; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  const struct _GUID *v10; // rcx
  __int64 v11; // rdx
  const struct _GUID *v12; // rcx
  __int64 v13; // rdx
  COpenSearchLocationCreator *v14; // rcx
  LPCWSTR v16; // [rsp+38h] [rbp-38h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+48h] [rbp-28h] BYREF
  LPCOLESTR strIn; // [rsp+50h] [rbp-20h] BYREF
  VARIANT_BOOL pboolOut[2]; // [rsp+58h] [rbp-18h] BYREF
  int v21; // [rsp+5Ch] [rbp-14h] BYREF

  v4 = (const WCHAR *)operator new(0x20uLL);
  v5 = (struct IUnknown **)v4;
  v16 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (STR_RESULTS_PROCESSING_CONFIG *)v5;
  if ( v5 )
  {
    XP_Map_PropertyMapList = 1;
    if ( ((int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
           a2,
           L"format",
           0LL) >= 0 )
    {
      pszStr1 = 0LL;
      XP_Map_PropertyMapList = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetValue)(
                                 a2,
                                 &pszStr1,
                                 0LL);
      if ( XP_Map_PropertyMapList >= 0 )
        XP_Map_PropertyMapList = _AllocString<CTCoAllocPolicy>(v9, v8, pszStr1, (char **)v5);
      if ( !XP_Map_PropertyMapList )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                do
                {
                  if ( XP_Map_PropertyMapList )
                    goto LABEL_38;
                  v21 = 0;
                  XP_Map_PropertyMapList = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(
                                             a2,
                                             &v21);
                }
                while ( XP_Map_PropertyMapList );
                if ( v21 == 1 )
                  break;
                if ( v21 == 15 )
                {
                  v16 = 0LL;
                  XP_Map_PropertyMapList = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(
                                             a2,
                                             &v16,
                                             0LL);
                  if ( XP_Map_PropertyMapList >= 0 && !StrCmpCW(v16, L"ResultsProcessing") )
                  {
                    if ( !XP_Map_PropertyMapList )
                    {
                      v6 = 0LL;
                      DPA_InsertPtr(this[6], 0x7FFFFFFF, v5);
                    }
                    goto LABEL_38;
                  }
                }
              }
              psz1 = 0LL;
              XP_Map_PropertyMapList = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetNamespaceUri)(
                                         a2,
                                         &psz1,
                                         0LL);
              if ( XP_Map_PropertyMapList >= 0
                && !UrlCompareW(psz1, L"http://schemas.microsoft.com/opensearchext/2009", 1) )
              {
                pszStr1 = 0LL;
                XP_Map_PropertyMapList = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(
                                           a2,
                                           &pszStr1,
                                           0LL);
                if ( XP_Map_PropertyMapList >= 0 )
                  break;
              }
            }
            if ( StrCmpCW(pszStr1, L"PropertyMapList") )
              break;
            v16 = 0LL;
            XP_Map_PropertyMapList = GetXP_Map_PropertyMapList((const struct XMLPROP_ITEM **)&v16);
            if ( XP_Map_PropertyMapList >= 0 )
            {
              strIn = 0LL;
              XP_Map_PropertyMapList = COpenSearchXmlFragment::s_CreateInstance(v10, (void **)&strIn);
              if ( XP_Map_PropertyMapList >= 0 )
              {
                XP_Map_PropertyMapList = ProcessXmlToProps(a2, v11, (PCWSTR *)v16, (struct IUnknown *)strIn);
                if ( XP_Map_PropertyMapList >= 0 )
                  ATL::AtlComPtrAssign(v5 + 1, (struct IUnknown *)strIn);
              }
              goto LABEL_26;
            }
          }
          if ( StrCmpCW(pszStr1, L"PropertyDefaultValues") )
          {
            if ( !StrCmpCW(pszStr1, L"LinkIsFilePath") )
            {
              strIn = 0LL;
              if ( (int)COpenSearchLocationCreator::_GetElementText(v14, a2, (unsigned __int16 **)&strIn) >= 0 )
              {
                pboolOut[0] = 0;
                if ( VarBoolFromStr(strIn, 0x7Fu, 0, pboolOut) >= 0 )
                  *((_DWORD *)v5 + 6) = pboolOut[0];
              }
              CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&strIn);
            }
          }
          else
          {
            v16 = 0LL;
            XP_Map_PropertyMapList = GetXP_Map_PropertyDefaultValues((const struct XMLPROP_ITEM **)&v16);
            if ( XP_Map_PropertyMapList >= 0 )
            {
              strIn = 0LL;
              XP_Map_PropertyMapList = COpenSearchXmlFragment::s_CreateInstance(v12, (void **)&strIn);
              if ( XP_Map_PropertyMapList >= 0 )
              {
                XP_Map_PropertyMapList = ProcessXmlToProps(a2, v13, (PCWSTR *)v16, (struct IUnknown *)strIn);
                if ( XP_Map_PropertyMapList >= 0 )
                  ATL::AtlComPtrAssign(v5 + 2, (struct IUnknown *)strIn);
              }
LABEL_26:
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&strIn);
            }
          }
        }
      }
    }
  }
  else
  {
    XP_Map_PropertyMapList = -2147024882;
  }
LABEL_38:
  CTContainer_PolicyNewMem::Destroy<STR_RESULTS_PROCESSING_CONFIG>(v6);
  return (unsigned int)XP_Map_PropertyMapList;
}
