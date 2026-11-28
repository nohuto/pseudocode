/*
 * XREFs of ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z @ 0x180513168
 * Callers:
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1805133C4 (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x18051353C (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x180513888 (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_GetElementText(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2,
        unsigned __int16 **a3)
{
  int v5; // ebx
  HRESULT v6; // edi
  bool v7; // sf
  struct IXmlReaderVtbl *lpVtbl; // rax
  LPCWSTR psz; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v11 = 0;
  v5 = 0;
  v6 = -2147023728;
  while ( 1 )
  {
    v7 = v5 < 0;
    if ( v5 )
      break;
    v5 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v11);
    if ( !v5 )
    {
      if ( v11 == 3 )
      {
        lpVtbl = a2->lpVtbl;
        psz = 0LL;
        v6 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))lpVtbl->GetValue)(a2, &psz, 0LL);
        if ( v6 >= 0 )
          v6 = SHStrDupW(psz, a3);
LABEL_9:
        v7 = v5 < 0;
        break;
      }
      if ( v11 == 15 )
        goto LABEL_9;
    }
  }
  if ( !v7 )
    return (unsigned int)v6;
  return (unsigned int)v5;
}
