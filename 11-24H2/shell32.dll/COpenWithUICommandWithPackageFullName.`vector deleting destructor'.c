/*
 * XREFs of ??_ECOpenWithUICommandWithPackageFullName@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenWithUICommandWithPackageFullName@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

COpenWithUICommandWithPackageFullName *__fastcall COpenWithUICommandWithPackageFullName::`vector deleting destructor'(
        COpenWithUICommandWithPackageFullName *this,
        char a2)
{
  COpenWithUICommandWithPackageFullName::~COpenWithUICommandWithPackageFullName(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
