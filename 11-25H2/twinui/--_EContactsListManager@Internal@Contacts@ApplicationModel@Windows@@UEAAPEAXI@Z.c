/*
 * XREFs of ??_EContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1801A8FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1801A8F48 (--1ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ.c)
 */

HKEY *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::`vector deleting destructor'(
        HKEY *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager::~ContactsListManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
