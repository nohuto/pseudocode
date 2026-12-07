/*
 * XREFs of ??_GCAutoPlayDeviceActivatedEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoPlayDeviceActivatedEventArgs@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HSTRING *__fastcall CAutoPlayDeviceActivatedEventArgs::`scalar deleting destructor'(HSTRING *this, char a2)
{
  CAutoPlayDeviceActivatedEventArgs::~CAutoPlayDeviceActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
