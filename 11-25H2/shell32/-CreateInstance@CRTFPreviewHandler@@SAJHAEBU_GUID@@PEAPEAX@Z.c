/*
 * XREFs of ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180436608
 * Callers:
 *     CRTFPreviewHandler_CreateInstance @ 0x1804371E0 (CRTFPreviewHandler_CreateInstance.c)
 *     CTxtPreviewHandler_CreateInstance @ 0x1804371F0 (CTxtPreviewHandler_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CRTFPreviewHandler@@AEAA@H@Z @ 0x180436558 (--0CRTFPreviewHandler@@AEAA@H@Z.c)
 *     ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x180436A10 (-Release@CRTFPreviewHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CRTFPreviewHandler::CreateInstance(int a1, IID *riid, void **ppv)
{
  unsigned int v6; // ebx
  CRTFPreviewHandler *v7; // rax
  CRTFPreviewHandler *v8; // rax
  CRTFPreviewHandler *v9; // rdi

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CRTFPreviewHandler *)operator new(0x78uLL);
  if ( v7 )
  {
    v8 = CRTFPreviewHandler::CRTFPreviewHandler(v7, a1);
    v9 = v8;
    if ( v8 )
    {
      v6 = QISearch(v8, &stru_180657BD0, riid, ppv);
      CRTFPreviewHandler::Release(v9);
    }
  }
  return v6;
}
