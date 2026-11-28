/*
 * XREFs of ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x18042E590
 * Callers:
 *     ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18042E188 (-CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRTFPreviewHandler@@W7EAAKXZ @ 0x18042E5E0 (-Release@CRTFPreviewHandler@@W7EAAKXZ.c)
 *     ?Release@CRTFPreviewHandler@@WBA@EAAKXZ @ 0x18042E5F0 (-Release@CRTFPreviewHandler@@WBA@EAAKXZ.c)
 *     ?Release@CRTFPreviewHandler@@WBI@EAAKXZ @ 0x18042E600 (-Release@CRTFPreviewHandler@@WBI@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRTFPreviewHandler@@AEAA@XZ @ 0x18042E118 (--1CRTFPreviewHandler@@AEAA@XZ.c)
 */

__int64 __fastcall CRTFPreviewHandler::Release(CRTFPreviewHandler *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CRTFPreviewHandler::~CRTFPreviewHandler(this);
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return v2;
}
