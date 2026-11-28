/*
 * XREFs of ??_EOneShotTimer@@UEAAPEAXI@Z @ 0x180361740
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1OneShotTimer@@UEAA@XZ @ 0x1803614C8 (--1OneShotTimer@@UEAA@XZ.c)
 */

OneShotTimer *__fastcall OneShotTimer::`vector deleting destructor'(OneShotTimer *this, char a2)
{
  OneShotTimer::~OneShotTimer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
