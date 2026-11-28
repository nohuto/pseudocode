/*
 * XREFs of ??_EShellHotkeyRegistrationImpl@@UEAAPEAXI@Z @ 0x1803650F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ShellHotkeyRegistrationImpl@@UEAA@XZ @ 0x180364E5C (--1ShellHotkeyRegistrationImpl@@UEAA@XZ.c)
 */

volatile signed __int32 **__fastcall ShellHotkeyRegistrationImpl::`vector deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  ShellHotkeyRegistrationImpl::~ShellHotkeyRegistrationImpl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
