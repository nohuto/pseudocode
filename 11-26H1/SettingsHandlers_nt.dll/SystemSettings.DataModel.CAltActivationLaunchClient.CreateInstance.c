/*
 * XREFs of ?CreateInstance@CAltActivationLaunchClient@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCAltActivationLaunchClient@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAltActivationLaunchClient@DataModel@SystemSettings@@@12@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CAltActivationLaunchClient::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  LPWSTR *v5; // rcx
  LPWSTR *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAltActivationLaunchClient,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      v7[11] = (LPWSTR)*((_QWORD *)a1 + 5);
      v5 = v7;
    }
    v5[12] = (LPWSTR)a1;
    v4 = (*(__int64 (__fastcall **)(LPWSTR *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v7)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*((void (__fastcall **)(LPWSTR *))*v5 + 2))(v5);
  }
  return v4;
}
