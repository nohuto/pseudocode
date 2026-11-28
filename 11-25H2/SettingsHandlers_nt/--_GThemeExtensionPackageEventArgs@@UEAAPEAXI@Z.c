/*
 * XREFs of ??_GThemeExtensionPackageEventArgs@@UEAAPEAXI@Z @ 0x1802C0DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ThemeExtensionPackageEventArgs@@UEAA@XZ @ 0x1802C0CE0 (--1ThemeExtensionPackageEventArgs@@UEAA@XZ.c)
 */

HSTRING *__fastcall ThemeExtensionPackageEventArgs::`scalar deleting destructor'(HSTRING *this, char a2)
{
  ThemeExtensionPackageEventArgs::~ThemeExtensionPackageEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
