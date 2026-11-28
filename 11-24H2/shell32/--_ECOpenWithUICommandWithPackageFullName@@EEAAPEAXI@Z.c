/*
 * XREFs of ??_ECOpenWithUICommandWithPackageFullName@@EEAAPEAXI@Z @ 0x1802A1590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COpenWithUICommandWithPackageFullName@@EEAA@XZ @ 0x1802A0F1C (--1COpenWithUICommandWithPackageFullName@@EEAA@XZ.c)
 */

COpenWithUICommandWithPackageFullName *__fastcall COpenWithUICommandWithPackageFullName::`vector deleting destructor'(
        COpenWithUICommandWithPackageFullName *this,
        char a2)
{
  COpenWithUICommandWithPackageFullName::~COpenWithUICommandWithPackageFullName(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
