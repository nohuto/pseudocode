/*
 * XREFs of ??_GCOpenWithUICommand@@UEAAPEAXI@Z @ 0x1802A3060
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenWithUICommand@@UEAA@XZ @ 0x1802326CC (--1COpenWithUICommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall COpenWithUICommand::`scalar deleting destructor'(void **this, char a2)
{
  COpenWithUICommand::~COpenWithUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
