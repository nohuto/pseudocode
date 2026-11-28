/*
 * XREFs of ??_EMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1801B3F50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1801B3B24 (--1MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ.c)
 */

Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *__fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::`vector deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::~MapActionControlItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
