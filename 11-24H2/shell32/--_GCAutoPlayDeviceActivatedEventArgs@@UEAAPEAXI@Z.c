/*
 * XREFs of ??_GCAutoPlayDeviceActivatedEventArgs@@UEAAPEAXI@Z @ 0x1803F6D60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoPlayDeviceActivatedEventArgs@@UEAA@XZ @ 0x1803F6C1C (--1CAutoPlayDeviceActivatedEventArgs@@UEAA@XZ.c)
 */

HSTRING *__fastcall CAutoPlayDeviceActivatedEventArgs::`scalar deleting destructor'(HSTRING *this, char a2)
{
  CAutoPlayDeviceActivatedEventArgs::~CAutoPlayDeviceActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
