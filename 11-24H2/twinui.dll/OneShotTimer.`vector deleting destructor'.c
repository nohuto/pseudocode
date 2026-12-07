/*
 * XREFs of ??_EOneShotTimer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1OneShotTimer@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

OneShotTimer *__fastcall OneShotTimer::`vector deleting destructor'(OneShotTimer *this, char a2)
{
  OneShotTimer::~OneShotTimer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
