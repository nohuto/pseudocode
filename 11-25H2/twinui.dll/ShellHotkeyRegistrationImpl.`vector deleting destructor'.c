/*
 * XREFs of ??_EShellHotkeyRegistrationImpl@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellHotkeyRegistrationImpl@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

volatile signed __int32 **__fastcall ShellHotkeyRegistrationImpl::`vector deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  ShellHotkeyRegistrationImpl::~ShellHotkeyRegistrationImpl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
