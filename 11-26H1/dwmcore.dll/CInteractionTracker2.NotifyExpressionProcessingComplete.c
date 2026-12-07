/*
 * XREFs of ?NotifyExpressionProcessingComplete@CInteractionTracker2@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckForIdle@CInteractionTracker2@@AEAAXXZ
 *     ?EnsurePositionIsGreaterThanOrEqualToMin@CInteractionTracker2@@AEAAXW4PropertyValueMask@1@@Z
 *     ?EnsurePositionIsLessThanOrEqualToMax@CInteractionTracker2@@AEAAXW4PropertyValueMask@1@@Z
 *     ?EnsureScaleIsGreaterThanOrEqualToMin@CInteractionTracker2@@AEAAXXZ
 *     ?EnsureScaleIsLessThanOrEqualToMax@CInteractionTracker2@@AEAAXXZ
 *     ?NotifyExpressionProcessingComplete@InteractionSourceManager@@QEAAXXZ
 *     ?SendPendingCallbacks@CInteractionTracker2@@AEAAXXZ
 */

void __fastcall CInteractionTracker2::NotifyExpressionProcessingComplete(__m128 *this)
{
  bool v1; // al
  __int64 v3; // rdx
  __int64 v4; // rdx

  v1 = 1;
  if ( (this[51].m128_i8[13] & 1) == 0 )
  {
    v1 = this[65].m128_u64[1] == 0;
  }
  if ( this[5].m128_i32[2] )
  {
    if ( v1 )
    {
      CInteractionTracker2::CheckForIdle((CInteractionTracker2 *)this);
LABEL_8:
      CInteractionTracker2::EnsurePositionIsGreaterThanOrEqualToMin((__int64 *)this, 7);
      CInteractionTracker2::EnsurePositionIsLessThanOrEqualToMax((__int64 *)this, 7);
      CInteractionTracker2::EnsureScaleIsGreaterThanOrEqualToMin((CInteractionTracker2 *)this, v3);
      CInteractionTracker2::EnsureScaleIsLessThanOrEqualToMax((CInteractionTracker2 *)this, v4);
      goto LABEL_9;
    }
  }
  else if ( v1 )
  {
    goto LABEL_8;
  }
  if ( (this[51].m128_i8[13] & 8) != 0 )
  {
    goto LABEL_8;
  }
LABEL_9:
  this[51].m128_i8[13] &= ~8u;
  InteractionSourceManager::NotifyExpressionProcessingComplete((InteractionSourceManager *)&this[33]);
  CInteractionTracker2::SendPendingCallbacks(this);
}
