/*
 * XREFs of ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1803B4070
 * Callers:
 *     <none>
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18015FC08 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ @ 0x1803BBE24 (-_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x1803BC6C8 (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1803BDA20 (-_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1803BDC24 (-_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x18047F114 (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall COperationStatusService::CanAnimate(
        CopyTileAnimationUtils *a1,
        int a2,
        struct IOperationStatusTilePriv *a3)
{
  bool IsTileAnimationAllowed; // bl
  __int64 v7; // rax
  bool IsTheOnlyVisibleTile; // al
  int v9; // edi
  int v10; // edi
  int v11; // edi
  unsigned int CanSwitchMode; // eax
  bool v13; // zf
  bool IsLastNonAnimatingClosingFrame; // di
  HWND HWND; // rax
  float *v16; // rcx
  _BYTE v18[8]; // [rsp+20h] [rbp-28h] BYREF

  IsTileAnimationAllowed = CopyTileAnimationUtils::IsTileAnimationAllowed(a1);
  if ( !IsTileAnimationAllowed )
    return IsTileAnimationAllowed;
  if ( (int)COperationStatusService::_InitAnimation((CopyTileAnimationUtils *)((char *)a1 - 112)) < 0 )
    return 0;
  v7 = *(_QWORD *)a3;
  v18[0] = 0;
  (*(void (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(v7 + 296))(a3, v18);
  IsTheOnlyVisibleTile = COperationStatusService::_IsTheOnlyVisibleTile(
                           (CopyTileAnimationUtils *)((char *)a1 - 112),
                           a3);
  if ( !a2 )
    return 0;
  v9 = a2 - 1;
  if ( !v9 )
  {
    if ( v18[0] )
      return 0;
    IsLastNonAnimatingClosingFrame = COperationStatusService::_IsLastNonAnimatingClosingFrame(
                                       (CopyTileAnimationUtils *)((char *)a1 - 112),
                                       a3);
    HWND = DirectUI::NativeHWNDHost::GetHWND((CopyTileAnimationUtils *)((char *)a1 - 112));
    if ( IsIconic(HWND) )
      return 0;
    v13 = !IsLastNonAnimatingClosingFrame;
LABEL_15:
    if ( !v13 )
      return 0;
    goto LABEL_16;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        CanSwitchMode = COperationStatusService::_GetCountTilesWhichCanSwitchMode((CopyTileAnimationUtils *)((char *)a1 - 112));
        IsTileAnimationAllowed = CanSwitchMode <= 5;
        if ( CanSwitchMode > 5 )
          return IsTileAnimationAllowed;
        goto LABEL_17;
      }
      return 0;
    }
  }
  if ( IsTheOnlyVisibleTile )
  {
    v13 = v18[0] == 0;
    goto LABEL_15;
  }
LABEL_16:
  IsTileAnimationAllowed = 1;
LABEL_17:
  v16 = (float *)*((_QWORD *)a1 + 27);
  if ( v16 && !*(_QWORD *)v16 )
    DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)v16, v16[4]);
  return IsTileAnimationAllowed;
}
