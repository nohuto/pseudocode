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

__int64 __fastcall UserReferenceDwmApiPort(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 SessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rbx

  v4 = 0;
  if ( !GreIsDwmStateLocked(a1, a2, a3, a4) )
  {
    SessionState = W32GetSessionState(v6, v5, v7, v8);
    GreAcquireSemaphore<7,>(*(_ERESOURCE ***)(SessionState + 88), v10, v11);
    v4 = 1;
  }
  UserSessionState = W32GetUserSessionState(v6, v5);
  v17 = *(_QWORD *)(UserSessionState + 58056);
  if ( v17 )
  {
    ObfReferenceObject(*(PVOID *)(UserSessionState + 58056));
  }
  if ( v4 )
  {
    GreUnlockDwmState(v14, v13, v15, v16);
  }
  return v17;
}
