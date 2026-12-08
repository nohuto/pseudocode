/*
 * XREFs of ?DoGetValueAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::DoGetValueAsyncWork(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this)
{
  int v2; // edx
  unsigned __int64 v3; // rcx
  char v4; // r8
  __int64 v5; // r9

  RoInitialize(1LL);
  if ( std::_Atomic_storage<bool,1>::load((__int64)byte_1803A6A21) )
  {
    v3 = *(unsigned int *)(v5 + 64);
    if ( (_DWORD)v3 )
    {
      v3 = (unsigned int)(v3 - 1);
      if ( (_DWORD)v3 == 1 )
      {
        v4 = 1;
      }
    }
  }
  *((_BYTE *)this + 312) = v4;
  if ( v2 >= 0 )
  {
    RoUninitialize((wil::details::runtime_init_wrapper *)v3);
  }
}
