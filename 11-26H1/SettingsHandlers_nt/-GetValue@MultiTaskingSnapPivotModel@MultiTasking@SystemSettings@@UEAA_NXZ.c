/*
 * XREFs of ?GetValue@MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801E5610
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSettingsCache@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ @ 0x1801E43EC (-EnsureSettingsCache@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ.c)
 *     SHRegGetUSDWORDW @ 0x18022B0B4 (SHRegGetUSDWORDW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::GetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapPivotModel *this)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (int)SystemSettings::MultiTasking::AeroSnapSingleton::EnsureSettingsCache(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)&stru_1803AB148.Data1 + 40LL))(
      *(_QWORD *)&stru_1803AB148.Data1,
      7LL,
      &v2);
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"SnapPivotModel") == 1;
}
