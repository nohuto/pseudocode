/*
 * XREFs of ??_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECLaunchActivatedEventArgs@@GBBI@EAAPEAXI@Z
 * Callees:
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CLaunchActivatedEventArgs *__fastcall CLaunchActivatedEventArgs::`scalar deleting destructor'(
        CLaunchActivatedEventArgs *this,
        char a2)
{
  CLaunchActivatedEventArgs::~CLaunchActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
