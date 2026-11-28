/*
 * XREFs of ??_GContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1801BC150
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1801BB6F8 (--1ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::`scalar deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::~ContactActionControlBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
