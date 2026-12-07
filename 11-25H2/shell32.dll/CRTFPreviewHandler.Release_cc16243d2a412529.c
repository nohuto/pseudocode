/*
 * XREFs of ?Release@CRTFPreviewHandler@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CRTFPreviewHandler@@W7EAAKXZ
 *     ?Release@CRTFPreviewHandler@@WBA@EAAKXZ
 *     ?Release@CRTFPreviewHandler@@WBI@EAAKXZ
 * Callees:
 *     ??1CRTFPreviewHandler@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
