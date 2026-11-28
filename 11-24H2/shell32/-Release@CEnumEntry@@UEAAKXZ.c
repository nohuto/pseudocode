/*
 * XREFs of ?Release@CEnumEntry@@UEAAKXZ @ 0x180432870
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEnumEntry@@IEAA@XZ @ 0x180431668 (--1CEnumEntry@@IEAA@XZ.c)
 */

__int64 __fastcall CEnumEntry::Release(CEnumEntry *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CEnumEntry::~CEnumEntry(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
