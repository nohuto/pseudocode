/*
 * XREFs of ??_EShellDropTarget@@UEAAPEAXI@Z @ 0x1801CADE8
 * Callers:
 *     ??_EShellDropTarget@@WCI@EAAPEAXI@Z @ 0x1801CAD90 (--_EShellDropTarget@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ShellDropTarget@@UEAA@XZ @ 0x1801CAD28 (--1ShellDropTarget@@UEAA@XZ.c)
 */

ShellDropTarget *__fastcall ShellDropTarget::`vector deleting destructor'(ShellDropTarget *this, char a2)
{
  ShellDropTarget::~ShellDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  return this;
}
