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
  unsigned int v2; // eax
  __int64 v3; // r8
  int v4; // edx
  unsigned __int64 v5; // rcx
  char v6; // r8
  __int64 v7; // r9

  v2 = RoInitialize(1LL);
  LOBYTE(v3) = 0;
  if ( std::_Atomic_storage<bool,1>::load((__int64)byte_1803A6A21, v2, v3, *((_QWORD *)this + 38)) )
  {
    v5 = *(unsigned int *)(v7 + 64);
    if ( (_DWORD)v5 )
    {
      v5 = (unsigned int)(v5 - 1);
      if ( (_DWORD)v5 == 1 )
      {
        v6 = 1;
      }
    }
  }
  *((_BYTE *)this + 312) = v6;
  if ( v4 >= 0 )
  {
    RoUninitialize((wil::details::runtime_init_wrapper *)v5);
  }
}
