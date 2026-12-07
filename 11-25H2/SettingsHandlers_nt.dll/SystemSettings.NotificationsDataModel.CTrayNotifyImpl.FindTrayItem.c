/*
 * XREFs of ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z
 * Callers:
 *     ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z
 *     ?Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z
 * Callees:
 *     ??4?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@Z
 *     ?IsEqual@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA_NPEBUtagNOTIFYITEM@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::FindTrayItem(
        __int64 a1,
        __int64 *a2,
        const struct tagNOTIFYITEM *a3)
{
  unsigned int v6; // esi
  unsigned __int64 v7; // rax
  int v8; // eax
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v9; // rbx
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v11; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v6 = 0;
  if ( *(_QWORD *)(a1 + 48) )
  {
    v7 = 0LL;
    do
    {
      v11 = 0LL;
      v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::GetAt(
             (_QWORD *)(a1 + 40),
             v7,
             (__int64 *)&v11);
      v9 = v11;
      if ( v8 >= 0 && SystemSettings::NotificationsDataModel::CTrayAppInfo::IsEqual(v11, a3) )
      {
        Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>::operator=(a2, &v11);
      }
      if ( v9 )
      {
        (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      v7 = ++v6;
    }
    while ( (unsigned __int64)v6 < *(_QWORD *)(a1 + 48) );
  }
  return a2;
}
