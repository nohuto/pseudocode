/*
 * XREFs of ?IsMuted@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA_NXZ @ 0x180021F04
 * Callers:
 *     ?GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800211A4 (-GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA-BV-$basic_stri.c)
 * Callees:
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x180020F1C (-EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEA.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::IsMuted(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this)
{
  __int64 v2; // rcx
  char v3; // di
  int v4; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(this);
  v2 = *((_QWORD *)this + 35);
  v3 = 0;
  v8 = 0;
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 120LL))(v2, &v8);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
        (const char *)(unsigned int)v4,
        v6);
    return v8 != 0;
  }
  return v3;
}
