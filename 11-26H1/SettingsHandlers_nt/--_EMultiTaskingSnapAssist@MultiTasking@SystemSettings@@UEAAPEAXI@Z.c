/*
 * XREFs of ??_EMultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801E38F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801E297C (--1MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingSnapAssist *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapAssist::`vector deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSnapAssist *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapAssist::~MultiTaskingSnapAssist(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
