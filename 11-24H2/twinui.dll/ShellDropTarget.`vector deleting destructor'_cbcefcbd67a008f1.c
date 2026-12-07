/*
 * XREFs of ??_EShellDropTarget@@UEAAPEAXI@Z
 * Callers:
 *     ??_EShellDropTarget@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1ShellDropTarget@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ShellDropTarget *__fastcall ShellDropTarget::`vector deleting destructor'(ShellDropTarget *this, char a2)
{
  ShellDropTarget::~ShellDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  }
  return this;
}
