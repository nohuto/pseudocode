/*
 * XREFs of ?Release@COpenSearchLocationCreator@@UEAAKXZ @ 0x180523200
 * Callers:
 *     COpenSearchLocationCreator_CreateInstance @ 0x180524930 (COpenSearchLocationCreator_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COpenSearchLocationCreator@@QEAA@XZ @ 0x1805225FC (--1COpenSearchLocationCreator@@QEAA@XZ.c)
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
