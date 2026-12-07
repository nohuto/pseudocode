/*
 * XREFs of ?GetValue@MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSettingsCache@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHRegGetUSDWORDW
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::GetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapPivotModel *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)SystemSettings::MultiTasking::AeroSnapSingleton::EnsureSettingsCache(this) < 0
    || (*(int (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)&stru_1803AB148.Data1 + 40LL))(
         *(_QWORD *)&stru_1803AB148.Data1,
         7LL,
         &v3) >= 0 )
  {
    v1 = v3;
  }
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"SnapPivotModel",
                         v1) == 1;
}
