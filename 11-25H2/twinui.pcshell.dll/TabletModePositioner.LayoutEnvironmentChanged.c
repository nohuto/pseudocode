/*
 * XREFs of ?LayoutEnvironmentChanged@TabletModePositioner@@AEAAJXZ
 * Callers:
 *     ?DisplaySettingsChange@TabletModePositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?ScaleFactorChanged@TabletModePositioner@@UEAAXXZ
 * Callees:
 *     ?ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TabletModePositioner::LayoutEnvironmentChanged(IUnknown *this)
{
  IUnknownVtbl *lpVtbl; // rcx
  int CurrentLayoutEnvironment; // ebx
  __int64 v4; // rdx
  int v6[4]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v7; // [rsp+30h] [rbp-58h]
  __int64 v8; // [rsp+40h] [rbp-48h]
  _OWORD v9[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v10; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v10 = 0LL;
  lpVtbl = this[31].lpVtbl;
  memset(v9, 0, sizeof(v9));
  (*((void (__fastcall **)(IUnknownVtbl *, _OWORD *))lpVtbl->QueryInterface + 3))(lpVtbl, v9);
  *(_OWORD *)v6 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  CurrentLayoutEnvironment = TabletModePositioner::GetCurrentLayoutEnvironment(
                               (IUnknown **)this,
                               (struct LAYOUT_ENVIRONMENT_DETAILS *)v6);
  if ( CurrentLayoutEnvironment < 0 )
  {
    v4 = 1878LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)CurrentLayoutEnvironment);
    return (unsigned int)CurrentLayoutEnvironment;
  }
  CurrentLayoutEnvironment = TabletModePositioner::ChangeLayoutEnvironmentHelper(
                               this,
                               (const struct LAYOUT_ENVIRONMENT_DETAILS *)v6);
  if ( CurrentLayoutEnvironment < 0 )
  {
    v4 = 1889LL;
    goto LABEL_3;
  }
  return 0LL;
}
