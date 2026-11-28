/*
 * XREFs of ?CreateInstance@ShellModeSearchBoxVisibilityTouchImprovement@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800AED00
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VShellModeSearchBoxVisibilityTouchImprovement@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeSearchBoxVisibilityTouchImprovement@ShellMode@SystemSettings@@@12@XZ @ 0x1800AE018 (--$Make@VShellModeSearchBoxVisibilityTouchImprovement@ShellMode@SystemSettings@@$$V@Details@WRL@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeSearchBoxVisibilityTouchImprovement::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rbx
  _QWORD *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::ShellMode::ShellModeSearchBoxVisibilityTouchImprovement,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      v7[11] = *((_QWORD *)a1 + 5);
    v5[12] = a1;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v4;
}
