/*
 * XREFs of ??_EStoreFrontHelper@@UEAAPEAXI@Z
 * Callers:
 *     ??_EStoreFrontHelper@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1StoreFrontHelper@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

StoreFrontHelper *__fastcall StoreFrontHelper::`vector deleting destructor'(StoreFrontHelper *this, char a2)
{
  StoreFrontHelper::~StoreFrontHelper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
