/*
 * XREFs of ??_GCTimeZoneLogicSingleton@@UEAAPEAXI@Z @ 0x1801476E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTimeZoneLogicSingleton@@UEAA@XZ @ 0x180038030 (--1CTimeZoneLogicSingleton@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTimeZoneLogicSingleton *__fastcall CTimeZoneLogicSingleton::`scalar deleting destructor'(
        CTimeZoneLogicSingleton *this,
        char a2)
{
  CTimeZoneLogicSingleton::~CTimeZoneLogicSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
