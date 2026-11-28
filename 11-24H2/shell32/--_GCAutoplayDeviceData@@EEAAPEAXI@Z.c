/*
 * XREFs of ??_GCAutoplayDeviceData@@EEAAPEAXI@Z @ 0x1802F77F0
 * Callers:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1801B9004 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoplayDeviceData@@EEAA@XZ @ 0x1803A25D0 (--1CAutoplayDeviceData@@EEAA@XZ.c)
 */

CAutoplayDeviceData *__fastcall CAutoplayDeviceData::`scalar deleting destructor'(CAutoplayDeviceData *this, char a2)
{
  CAutoplayDeviceData::~CAutoplayDeviceData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x240);
  return this;
}
