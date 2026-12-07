/*
 * XREFs of ??_ECSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::NotificationsDataModel::CSystrayChevronToggle *__fastcall SystemSettings::NotificationsDataModel::CSystrayChevronToggle::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::CSystrayChevronToggle *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CSystrayChevronToggle::~CSystrayChevronToggle(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
