/*
 * XREFs of ??0CRTFPreviewHandler@@AEAA@H@Z @ 0x18042E0D8
 * Callers:
 *     ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18042E188 (-CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CRTFPreviewHandler *__fastcall CRTFPreviewHandler::CRTFPreviewHandler(CRTFPreviewHandler *this, int a2)
{
  CRTFPreviewHandler *result; // rax

  *((_DWORD *)this + 8) = 1;
  *(_QWORD *)this = &CRTFPreviewHandler::`vftable'{for `IPreviewHandler'};
  *((_QWORD *)this + 1) = &CRTFPreviewHandler::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CRTFPreviewHandler::`vftable'{for `IInitializeWithStream'};
  *((_QWORD *)this + 3) = &CRTFPreviewHandler::`vftable'{for `IObjectWithSite'};
  result = this;
  *((_DWORD *)this + 9) = a2;
  return result;
}
