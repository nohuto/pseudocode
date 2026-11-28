/*
 * XREFs of ?Release@CLocalCopyHelper@@UEAAKXZ @ 0x1803F1FA0
 * Callers:
 *     ?Release@CLocalCopyHelper@@W7EAAKXZ @ 0x1803F1FF0 (-Release@CLocalCopyHelper@@W7EAAKXZ.c)
 *     ?Release@CLocalCopyHelper@@WBA@EAAKXZ @ 0x1803F2000 (-Release@CLocalCopyHelper@@WBA@EAAKXZ.c)
 *     CLocalCopyHelper_CreateInstance @ 0x1803F2F90 (CLocalCopyHelper_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLocalCopyHelper@@IEAA@XZ @ 0x1803F0414 (--1CLocalCopyHelper@@IEAA@XZ.c)
 */

__int64 __fastcall CLocalCopyHelper::Release(CLocalCopyHelper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CLocalCopyHelper::~CLocalCopyHelper(this);
    operator delete(this, (const struct std::nothrow_t *)0x270);
  }
  return v2;
}
