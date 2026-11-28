/*
 * XREFs of ??_EProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAPEAXI@Z @ 0x1801F9CF0
 * Callers:
 *     ??_EProxyModalWindow@Internal@ShellExperienceHelpers@@WCA@EAAPEAXI@Z @ 0x1801F9CA0 (--_EProxyModalWindow@Internal@ShellExperienceHelpers@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ @ 0x1801F9948 (--1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ.c)
 */

ShellExperienceHelpers::Internal::ProxyModalWindow *__fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::`vector deleting destructor'(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        char a2)
{
  ShellExperienceHelpers::Internal::ProxyModalWindow::~ProxyModalWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
