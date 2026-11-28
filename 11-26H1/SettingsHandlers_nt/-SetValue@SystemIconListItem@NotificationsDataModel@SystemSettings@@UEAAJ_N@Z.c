/*
 * XREFs of ?SetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C3E30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::SetValue(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 288) = a2;
  (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::SystemIconListItem *, SystemSettings::NotificationsDataModel::SystemIconListItem *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
