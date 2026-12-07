/*
 * XREFs of ??_EWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider *__fastcall SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider::`vector deleting destructor'(
        SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider *this,
        char a2)
{
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
