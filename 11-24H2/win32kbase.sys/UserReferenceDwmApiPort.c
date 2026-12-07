/*
 * XREFs of UserReferenceDwmApiPort
 * Callers:
 *     ?EmitSetBlurredWallpaperSurface@CConnection@DirectComposition@@AEAAXPEBUResourceObject@2@PEBUtagRECT@@@Z
 *     NtDCompositionRegisterThumbnailVisual
 *     NtDCompositionRegisterVirtualDesktopVisual
 *     NtDCompositionSendDwmLpcMessage
 *     NtDCompositionSetChildRootVisual
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ??$GreAcquireSemaphore@$06$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     GreIsDwmStateLocked
 *     GreUnlockDwmState
 */

__int64 __fastcall UserReferenceDwmApiPort(__int64 a1)
{
  int v1; // edi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 SessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx

  v1 = 0;
  if ( !GreIsDwmStateLocked(a1) )
  {
    SessionState = W32GetSessionState(v3);
    GreAcquireSemaphore<7,>(*(_ERESOURCE ***)(SessionState + 88), v5, v6);
    v1 = 1;
  }
  UserSessionState = W32GetUserSessionState(v3, v2);
  v9 = *(_QWORD *)(UserSessionState + 58056);
  if ( v9 )
  {
    ObfReferenceObject(*(PVOID *)(UserSessionState + 58056));
  }
  if ( v1 )
  {
    GreUnlockDwmState(v8);
  }
  return v9;
}
