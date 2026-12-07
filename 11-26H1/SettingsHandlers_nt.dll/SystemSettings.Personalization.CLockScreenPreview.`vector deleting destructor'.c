/*
 * XREFs of ??_ECLockScreenPreview@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockScreenPreview@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::CLockScreenPreview *__fastcall SystemSettings::Personalization::CLockScreenPreview::`vector deleting destructor'(
        SystemSettings::Personalization::CLockScreenPreview *this,
        char a2)
{
  SystemSettings::Personalization::CLockScreenPreview::~CLockScreenPreview(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
