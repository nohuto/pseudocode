/*
 * XREFs of ??_ECSlideshowFolder@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlideshowFolder@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::CSlideshowFolder *__fastcall SystemSettings::Personalization::CSlideshowFolder::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowFolder *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowFolder::~CSlideshowFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
