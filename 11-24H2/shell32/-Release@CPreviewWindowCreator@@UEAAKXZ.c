/*
 * XREFs of ?Release@CPreviewWindowCreator@@UEAAKXZ @ 0x1801C9960
 * Callers:
 *     ?CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C9740 (-CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1CPreviewWindowCreator@@AEAA@XZ @ 0x180230914 (--1CPreviewWindowCreator@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPreviewWindowCreator::Release(CPreviewWindowCreator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CPreviewWindowCreator::~CPreviewWindowCreator(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
