/*
 * XREFs of SystemSettings::DataModel::GetLocationMasterSwitch @ 0x1800B85E0
 * Callers:
 *     ?GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800B883C (-GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::GetLocationMasterSwitch(bool *a1)
{
  HRESULT v2; // ebx
  bool v3; // al
  LPVOID v4; // rcx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = CoCreateInstance(
         &GUID_08d9dfdf_c6f7_404a_a20f_66eec0a609cd,
         0LL,
         4u,
         &GUID_bb31bcf1_230a_4bea_abef_26a3887f122a,
         &v7);
  v6 = 0;
  v3 = 0;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v7 + 96LL))(v7, &v6);
    if ( v6 )
      v3 = 1;
  }
  *a1 = v3;
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v2;
}
