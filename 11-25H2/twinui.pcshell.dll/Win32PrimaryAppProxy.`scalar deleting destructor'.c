/*
 * XREFs of ??_GWin32PrimaryAppProxy@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Win32PrimaryAppProxy@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall Win32PrimaryAppProxy::`scalar deleting destructor'(void **this, char a2)
{
  Win32PrimaryAppProxy::~Win32PrimaryAppProxy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
