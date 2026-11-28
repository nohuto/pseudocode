/*
 * XREFs of ??_GDevicesUI@@UEAAPEAXI@Z @ 0x1803AE460
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x1803AE368 (--1DevicesUI@@UEAA@XZ.c)
 */

DevicesUI *__fastcall DevicesUI::`scalar deleting destructor'(DevicesUI *this, char a2)
{
  DevicesUI::~DevicesUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x310);
  return this;
}
