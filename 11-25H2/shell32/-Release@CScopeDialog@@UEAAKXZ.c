/*
 * XREFs of ?Release@CScopeDialog@@UEAAKXZ @ 0x1804315D0
 * Callers:
 *     ?Release@CScopeDialog@@W7EAAKXZ @ 0x180431620 (-Release@CScopeDialog@@W7EAAKXZ.c)
 *     ?Release@CScopeDialog@@WBA@EAAKXZ @ 0x180431630 (-Release@CScopeDialog@@WBA@EAAKXZ.c)
 *     ?Release@CScopeDialog@@WBI@EAAKXZ @ 0x180431640 (-Release@CScopeDialog@@WBI@EAAKXZ.c)
 *     ?Release@CScopeDialog@@WCA@EAAKXZ @ 0x180431650 (-Release@CScopeDialog@@WCA@EAAKXZ.c)
 *     CScopeDialog_CreateInstance @ 0x180435420 (CScopeDialog_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x18042FCEC (--1CScopeDialog@@AEAA@XZ.c)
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
