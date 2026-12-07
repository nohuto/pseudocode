/*
 * XREFs of ?IsUsefulPackage@AtmosCheck@@AEAA_NPEAUIPackage@ApplicationModel@Windows@@@Z
 * Callers:
 *     _lambda_0165a0e4555f319a70fc2eacfe002f4e_::operator()
 *     _lambda_addd2373f8b62c331ff30924daa95a27_::operator()
 *     _lambda_adf183e8445a1fb5d87d3b4e62fdf5dc_::operator()
 *     _lambda_c201268ebe8713d2c7b144f5ad5a8776_::operator()
 *     _lambda_d4f2cac7dbe01d78f448b0f4b61cf797_::operator()
 *     _lambda_de329d2109324fdf23559e25c80a9602_::operator()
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
