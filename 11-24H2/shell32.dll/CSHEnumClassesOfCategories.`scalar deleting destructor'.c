/*
 * XREFs of ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall CSHEnumClassesOfCategories::`scalar deleting destructor'(void **this, char a2)
{
  CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
