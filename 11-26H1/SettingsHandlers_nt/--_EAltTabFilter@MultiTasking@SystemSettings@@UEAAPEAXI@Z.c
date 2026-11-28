/*
 * XREFs of ??_EAltTabFilter@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801E3730
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AltTabFilter@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801E2618 (--1AltTabFilter@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::AltTabFilter *__fastcall SystemSettings::MultiTasking::AltTabFilter::`vector deleting destructor'(
        SystemSettings::MultiTasking::AltTabFilter *this,
        char a2)
{
  SystemSettings::MultiTasking::AltTabFilter::~AltTabFilter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
