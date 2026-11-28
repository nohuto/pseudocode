/*
 * XREFs of ??_EStoreFrontHelper@@UEAAPEAXI@Z @ 0x180349218
 * Callers:
 *     ??_EStoreFrontHelper@@WBI@EAAPEAXI@Z @ 0x1803491D0 (--_EStoreFrontHelper@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1StoreFrontHelper@@UEAA@XZ @ 0x1803490A0 (--1StoreFrontHelper@@UEAA@XZ.c)
 */

StoreFrontHelper *__fastcall StoreFrontHelper::`vector deleting destructor'(StoreFrontHelper *this, char a2)
{
  StoreFrontHelper::~StoreFrontHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
