/*
 * XREFs of ??_GContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1801AC750
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1801AC22C (--1ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::`scalar deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::~ContactDisplayInformation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
