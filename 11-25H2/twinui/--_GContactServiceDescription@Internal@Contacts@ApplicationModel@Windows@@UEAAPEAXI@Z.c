/*
 * XREFs of ??_GContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x180392430
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1803923E0 (--1ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ.c)
 */

HSTRING *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::~ContactServiceDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
