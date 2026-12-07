/*
 * XREFs of ?Release@CScopeDialog@@UEAAKXZ
 * Callers:
 *     ?Release@CScopeDialog@@W7EAAKXZ
 *     ?Release@CScopeDialog@@WBA@EAAKXZ
 *     ?Release@CScopeDialog@@WBI@EAAKXZ
 *     ?Release@CScopeDialog@@WCA@EAAKXZ
 *     CScopeDialog_CreateInstance
 * Callees:
 *     ??1CScopeDialog@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CScopeDialog::Release(CScopeDialog *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CScopeDialog::~CScopeDialog(this);
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  }
  return v2;
}
