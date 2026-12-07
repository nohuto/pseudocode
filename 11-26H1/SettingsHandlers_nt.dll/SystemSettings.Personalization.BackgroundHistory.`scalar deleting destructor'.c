/*
 * XREFs of ??_GBackgroundHistory@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::BackgroundHistory *__fastcall SystemSettings::Personalization::BackgroundHistory::`scalar deleting destructor'(
        SystemSettings::Personalization::BackgroundHistory *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundHistory::~BackgroundHistory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
