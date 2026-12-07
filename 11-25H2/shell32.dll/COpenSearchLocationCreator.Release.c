/*
 * XREFs of ?Release@COpenSearchLocationCreator@@UEAAKXZ
 * Callers:
 *     COpenSearchLocationCreator_CreateInstance
 * Callees:
 *     ??1COpenSearchLocationCreator@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
