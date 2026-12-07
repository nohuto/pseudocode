/*
 * XREFs of ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCPerMonitorDesktopVisibilityService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VCSwitchController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VEmulatedFullScreenManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VImmersiveShellStressTool@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VRemoteLauncherForegroundHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VTaskFlowImmersiveShellBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?RuntimeClassInitialize@AccessibilityExperienceManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CDesktopPositioner@@QEAAJXZ
 *     ?RuntimeClassInitialize@CFullScreenManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CLauncherTipContextMenu@@QEAAJXZ
 *     ?RuntimeClassInitialize@CortanaStoreAppExperienceManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CustomShellManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@QEAAJXZ
 *     ?RuntimeClassInitialize@FullScreenPositioner@@QEAAJXZ
 *     ?RuntimeClassInitialize@GamingOverlayExperienceManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@JointResize@@QEAAJXZ
 *     ?RuntimeClassInitialize@KioskPositioner@@QEAAJXZ
 *     ?RuntimeClassInitialize@PeoplePaneViewManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@PerMonitorShellPositionerManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@RetailDemoExperienceManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@ShellPositionerManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@SurfaceHubPositioner@@QEAAJXZ
 *     ?RuntimeClassInitialize@TabletModePositionerManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@TabletModeViewManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager2@@QEAAJXZ
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@ViewPresentationMediator@@QEAAJXZ
 *     ?RuntimeClassInitialize@VoiceAssistantPositioner@@QEAAJXZ
 *     ?RuntimeClassInitialize@WindowingEnvironmentManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@WindowSizeConverter@@QEAAJXZ
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CImmersiveShellComponent::RegisterServiceInformation(
        CImmersiveShellComponent *this,
        const struct _GUID *a2)
{
  __int128 v2; // xmm0
  int v3; // edx
  int i; // ebp
  __int64 v6; // rbx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r15
  char *v13; // rax
  char *v14; // r14
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  _OWORD *v18; // r8

  v2 = (__int128)*a2;
  v3 = 0;
  for ( i = 0; !i; i = 1 )
  {
    v6 = *((_QWORD *)this + 4);
    v3 = 0;
    v7 = *((_QWORD *)this + 6);
    if ( v6 != v7 )
    {
      goto LABEL_23;
    }
    v8 = v6 + 1;
    v3 = -2147024774;
    if ( v8 > 0xFFFFFFFE || (v3 = 0, v8 <= v7) )
    {
      if ( v3 >= 0 )
      {
        goto LABEL_23;
      }
    }
    else
    {
      v9 = 2 * v7;
      if ( !is_mul_ok(v7, 2uLL) )
      {
        goto LABEL_7;
      }
      v11 = v7 + 4096;
      if ( *((_QWORD *)this + 6) <= 0x1000uLL )
      {
        v11 = v9;
      }
      if ( v8 <= v11 )
      {
        v8 = v11;
        if ( v11 > 0xFFFFFFFE )
        {
          v8 = 4294967294LL;
        }
      }
      v12 = 32 * v8;
      if ( is_mul_ok(v8, 0x20uLL) )
      {
        v13 = (char *)CoTaskMemRealloc(*((LPVOID *)this + 3), 32 * v8);
        v14 = v13;
        if ( v13 )
        {
          v15 = CTCoAllocPolicy::_CoTaskMemSize(v13);
          if ( v15 > v12 )
          {
            memset_0(&v14[v12], 0, v15 - v12);
          }
          *((_QWORD *)this + 6) = v8;
          v3 = 0;
          *((_QWORD *)this + 3) = v14;
LABEL_23:
          v16 = *((_QWORD *)this + 3);
          v17 = *((_QWORD *)this + 4) + 1LL;
          *((_QWORD *)this + 4) = v17;
          v18 = (_OWORD *)(32 * v17 + v16 - 32);
          if ( v18 )
          {
            *v18 = v2;
            v18[1] = 0LL;
          }
          goto LABEL_8;
        }
        v3 = -2147024882;
      }
      else
      {
LABEL_7:
        v3 = -2147024362;
      }
    }
LABEL_8:
    if ( v3 < 0 )
    {
      return (unsigned int)v3;
    }
  }
  return (unsigned int)v3;
}
