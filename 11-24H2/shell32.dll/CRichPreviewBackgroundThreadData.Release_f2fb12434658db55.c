/*
 * XREFs of ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z
 *     ?Release@CRichPreviewBackgroundThreadData@@W7EAAKXZ
 *     ?Release@CRichPreviewBackgroundThreadData@@WBA@EAAKXZ
 *     ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z
 * Callees:
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::Release(CRichPreviewBackgroundThreadData *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v2 && this )
  {
    CRichPreviewBackgroundThreadData::~CRichPreviewBackgroundThreadData(this);
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return v2;
}
