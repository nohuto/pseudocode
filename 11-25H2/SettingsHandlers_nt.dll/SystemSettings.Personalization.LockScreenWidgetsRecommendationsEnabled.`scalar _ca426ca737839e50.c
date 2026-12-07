/*
 * XREFs of ??_GLockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *__fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::~LockScreenWidgetsRecommendationsEnabled(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
