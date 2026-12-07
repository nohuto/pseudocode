/*
 * XREFs of ??_EWindowManagerBridge@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1WindowManagerBridge@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

WindowManagerBridge *__fastcall WindowManagerBridge::`vector deleting destructor'(WindowManagerBridge *this, char a2)
{
  WindowManagerBridge::~WindowManagerBridge(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x128);
  }
  return this;
}
