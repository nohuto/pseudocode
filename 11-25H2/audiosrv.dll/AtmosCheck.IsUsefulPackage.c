/*
 * XREFs of ?IsUsefulPackage@AtmosCheck@@AEAA_NPEAUIPackage@ApplicationModel@Windows@@@Z
 * Callers:
 *     _lambda_4b83e9437b96155985333cc285680e47_::operator()
 *     _lambda_a1e2af064512ab595b6fc969e4a2f551_::operator()
 *     _lambda_a3cf519346a8d4f907321bed094fb21f_::operator()
 *     _lambda_a690aab3807d9920b51b561e01094d9a_::operator()
 *     _lambda_aefffa457e6cbf72f80c2103c2bda860_::operator()
 *     _lambda_bc3032ee7abc4c4e315774e366e0852a_::operator()
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
char __fastcall AtmosCheck::IsUsefulPackage(AtmosCheck *this, struct Windows::ApplicationModel::IPackage *a2)
{
  int (__fastcall *v3)(struct Windows::ApplicationModel::IPackage *, GUID *, __int64 *); // rbx
  __int64 v5; // rcx
  struct Windows::ApplicationModel::IPackage *v6; // [rsp+20h] [rbp-10h] BYREF
  AtmosCheck *v7; // [rsp+50h] [rbp+20h] BYREF
  char v8; // [rsp+58h] [rbp+28h] BYREF
  char v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  v7 = this;
  v6 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct Windows::ApplicationModel::IPackage *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v10 = 0LL;
  LOBYTE(v7) = 0;
  v8 = 0;
  v9 = 0;
  (*(void (__fastcall **)(struct Windows::ApplicationModel::IPackage *, AtmosCheck **))(*(_QWORD *)a2 + 64LL))(a2, &v7);
  v3 = **(int (__fastcall ***)(struct Windows::ApplicationModel::IPackage *, GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v10);
  if ( v3(a2, &GUID_a6612fb6_7688_4ace_95fb_359538e7aa01, &v10) >= 0 )
  {
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 88LL))(v10, &v8);
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 80LL))(v10, &v9);
  }
  if ( (_BYTE)v7 || v8 || v9 )
  {
    v5 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(struct Windows::ApplicationModel::IPackage *))(*(_QWORD *)a2 + 16LL))(a2);
    return 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v10);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v6);
    return 1;
  }
}
