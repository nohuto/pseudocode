/*
 * XREFs of ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x1803495D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPackageInformation@@EEAA@XZ @ 0x180229440 (--1CPackageInformation@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CPackageInformation *__fastcall CPackageInformation::`vector deleting destructor'(CPackageInformation *this, char a2)
{
  CPackageInformation::~CPackageInformation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
