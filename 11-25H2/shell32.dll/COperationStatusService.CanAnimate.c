/*
 * XREFs of ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z
 *     ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall COperationStatusService::CanAnimate(
        CopyTileAnimationUtils *a1,
        int a2,
        struct IOperationStatusTilePriv *a3)
{
  bool IsTileAnimationAllowed; // bl
  __int64 v7; // rax
  char IsTheOnlyVisibleTile; // al
  int v9; // edi
  int v10; // edi
  int v11; // edi
  unsigned int CanSwitchMode; // eax
  bool v13; // zf
  char IsLastNonAnimatingClosingFrame; // di
  HWND HWND; // rax
  float *v16; // rcx
  _BYTE v18[8]; // [rsp+20h] [rbp-28h] BYREF

  IsTileAnimationAllowed = CopyTileAnimationUtils::IsTileAnimationAllowed(a1);
  if ( !IsTileAnimationAllowed )
  {
    return IsTileAnimationAllowed;
  }
  if ( (int)COperationStatusService::_InitAnimation((CopyTileAnimationUtils *)((char *)a1 - 112)) < 0 )
  {
    return 0;
  }
  v7 = *(_QWORD *)a3;
  v18[0] = 0;
  (*(void (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(v7 + 296))(a3, v18);
  IsTheOnlyVisibleTile = COperationStatusService::_IsTheOnlyVisibleTile(
                           (CopyTileAnimationUtils *)((char *)a1 - 112),
                           a3);
  if ( !a2 )
  {
    return 0;
  }
  v9 = a2 - 1;
  if ( !v9 )
  {
    if ( v18[0] )
    {
      return 0;
    }
    IsLastNonAnimatingClosingFrame = COperationStatusService::_IsLastNonAnimatingClosingFrame(
                                       (CopyTileAnimationUtils *)((char *)a1 - 112),
                                       a3);
    HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)a1 - 112);
    if ( IsIconic(HWND) )
    {
      return 0;
    }
    v13 = IsLastNonAnimatingClosingFrame == 0;
LABEL_15:
    if ( !v13 )
    {
      return 0;
    }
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
        {
          return IsTileAnimationAllowed;
        }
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
  {
    DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)v16, v16[4]);
  }
  return IsTileAnimationAllowed;
}
