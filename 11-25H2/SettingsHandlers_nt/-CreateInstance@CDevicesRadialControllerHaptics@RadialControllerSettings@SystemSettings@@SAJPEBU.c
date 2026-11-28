/*
 * XREFs of ?CreateInstance@CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180259A20
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x180258704 (--$Make@VCDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@$$V@Details@WR.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics::CreateInstance(
        PVOID *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      v7[11].Ptr = a1[5];
    v5[12].Ptr = a1;
    v4 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5->Ptr)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))v5->Ptr + 2))(v5);
  return v4;
}
