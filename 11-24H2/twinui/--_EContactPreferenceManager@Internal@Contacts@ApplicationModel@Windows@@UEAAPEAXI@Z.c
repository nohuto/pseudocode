/*
 * XREFs of ??_EContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1803A8EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1803A8E78 (--1ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::`vector deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::~ContactPreferenceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
