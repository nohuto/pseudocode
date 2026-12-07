/*
 * XREFs of ??_GCOpenWithUICommand@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenWithUICommand@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall COpenWithUICommand::`scalar deleting destructor'(void **this, char a2)
{
  COpenWithUICommand::~COpenWithUICommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
