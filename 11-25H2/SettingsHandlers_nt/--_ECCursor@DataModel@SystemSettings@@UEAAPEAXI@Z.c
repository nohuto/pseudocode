/*
 * XREFs of ??_ECCursor@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C09B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCursor@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C0070 (--1CCursor@DataModel@SystemSettings@@UEAA@XZ.c)
 */

HCURSOR *__fastcall SystemSettings::DataModel::CCursor::`vector deleting destructor'(HCURSOR *this, char a2)
{
  SystemSettings::DataModel::CCursor::~CCursor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
