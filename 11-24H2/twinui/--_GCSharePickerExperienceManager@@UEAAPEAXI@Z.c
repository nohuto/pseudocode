/*
 * XREFs of ??_GCSharePickerExperienceManager@@UEAAPEAXI@Z @ 0x1801F9CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x1801F982C (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 */

CSharePickerExperienceManager *__fastcall CSharePickerExperienceManager::`scalar deleting destructor'(
        CSharePickerExperienceManager *this,
        char a2)
{
  CSharePickerExperienceManager::~CSharePickerExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x358);
  return this;
}
