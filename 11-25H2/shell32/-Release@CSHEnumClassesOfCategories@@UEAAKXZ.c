/*
 * XREFs of ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x18017B810
 * Callers:
 *     SHEnumClassesOfCategories @ 0x18017B610 (SHEnumClassesOfCategories.c)
 * Callees:
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x18017B89C (--1CSHEnumClassesOfCategories@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSHEnumClassesOfCategories::Release(CSHEnumClassesOfCategories *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
