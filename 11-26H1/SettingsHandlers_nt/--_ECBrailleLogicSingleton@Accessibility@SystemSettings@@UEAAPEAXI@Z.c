/*
 * XREFs of ??_ECBrailleLogicSingleton@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180032170
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002F734 (--1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleLogicSingleton *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleLogicSingleton::~CBrailleLogicSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
