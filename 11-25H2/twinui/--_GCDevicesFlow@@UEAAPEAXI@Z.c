/*
 * XREFs of ??_GCDevicesFlow@@UEAAPEAXI@Z @ 0x1802F56E8
 * Callers:
 *     ??_ECDevicesFlow@@WCA@EAAPEAXI@Z @ 0x1802F55C0 (--_ECDevicesFlow@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1802F5154 (--1CDevicesFlow@@UEAA@XZ.c)
 */

CDevicesFlow *__fastcall CDevicesFlow::`scalar deleting destructor'(CDevicesFlow *this, char a2)
{
  CDevicesFlow::~CDevicesFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x150);
  return this;
}
