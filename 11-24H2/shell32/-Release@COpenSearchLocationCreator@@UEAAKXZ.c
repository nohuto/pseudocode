/*
 * XREFs of ?Release@COpenSearchLocationCreator@@UEAAKXZ @ 0x180512C40
 * Callers:
 *     COpenSearchLocationCreator_CreateInstance @ 0x180514370 (COpenSearchLocationCreator_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COpenSearchLocationCreator@@QEAA@XZ @ 0x18051203C (--1COpenSearchLocationCreator@@QEAA@XZ.c)
 */

__int64 __fastcall COpenSearchLocationCreator::Release(COpenSearchLocationCreator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    COpenSearchLocationCreator::~COpenSearchLocationCreator(this);
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
