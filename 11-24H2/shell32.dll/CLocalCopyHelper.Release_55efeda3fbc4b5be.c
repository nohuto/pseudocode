/*
 * XREFs of ?Release@CLocalCopyHelper@@UEAAKXZ
 * Callers:
 *     ?Release@CLocalCopyHelper@@W7EAAKXZ
 *     ?Release@CLocalCopyHelper@@WBA@EAAKXZ
 *     CLocalCopyHelper_CreateInstance
 * Callees:
 *     ??1CLocalCopyHelper@@IEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
