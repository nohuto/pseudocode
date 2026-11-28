/*
 * XREFs of ??_GLockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801AF8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x1801AE08C (--1LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *__fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::~LockScreenWidgetsRecommendationsEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
