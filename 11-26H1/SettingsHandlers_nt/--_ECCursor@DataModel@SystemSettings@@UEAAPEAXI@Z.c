/*
 * XREFs of ??_ECCursor@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006B750
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCursor@DataModel@SystemSettings@@UEAA@XZ @ 0x18006AF3C (--1CCursor@DataModel@SystemSettings@@UEAA@XZ.c)
 */

HCURSOR *__fastcall SystemSettings::DataModel::CCursor::`vector deleting destructor'(HCURSOR *this, char a2)
{
  SystemSettings::DataModel::CCursor::~CCursor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
