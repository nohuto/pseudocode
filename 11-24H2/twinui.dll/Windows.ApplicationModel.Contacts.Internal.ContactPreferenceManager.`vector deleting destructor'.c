/*
 * XREFs of ??_EContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::`vector deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::~ContactPreferenceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
