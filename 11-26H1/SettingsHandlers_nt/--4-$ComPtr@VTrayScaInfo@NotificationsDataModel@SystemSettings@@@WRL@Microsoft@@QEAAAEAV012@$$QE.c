/*
 * XREFs of ??4?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800C0750
 * Callers:
 *     ??0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C01D0 (--0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23@XZ @ 0x1800C34D0 (-GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>::operator=(
        __int64 *a1,
        char *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  char v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return a1;
}
