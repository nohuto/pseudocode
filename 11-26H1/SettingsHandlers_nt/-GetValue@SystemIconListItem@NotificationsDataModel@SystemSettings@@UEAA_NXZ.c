/*
 * XREFs of ?GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800C37B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::SystemIconListItem *, const WCHAR *, SystemSettings::NotificationsDataModel::SystemIconListItem *))(*(_QWORD *)this + 288LL))(
    this,
    L"Value",
    this);
  return *((_BYTE *)this + 288);
}
