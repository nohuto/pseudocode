/*
 * XREFs of ??_EModalWindowExperienceManager@@EEAAPEAXI@Z @ 0x1802672BC
 * Callers:
 *     ??_EModalWindowExperienceManager@@GDA@EAAPEAXI@Z @ 0x180266EC0 (--_EModalWindowExperienceManager@@GDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ModalWindowExperienceManager@@EEAA@XZ @ 0x1802664A8 (--1ModalWindowExperienceManager@@EEAA@XZ.c)
 */

ModalWindowExperienceManager *__fastcall ModalWindowExperienceManager::`vector deleting destructor'(
        ModalWindowExperienceManager *this,
        char a2)
{
  ModalWindowExperienceManager::~ModalWindowExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x208);
  return this;
}
