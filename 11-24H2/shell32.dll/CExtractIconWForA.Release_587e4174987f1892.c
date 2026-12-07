/*
 * XREFs of ?Release@CExtractIconWForA@@UEAAKXZ
 * Callers:
 *     ?Release@CExtractIconWForA@@W7EAAKXZ
 * Callees:
 *     ??1CExtractIconWForA@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CExtractIconWForA::Release(CExtractIconWForA *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CExtractIconWForA::~CExtractIconWForA(this);
    operator delete(this, (const struct std::nothrow_t *)0x128);
  }
  return v2;
}
