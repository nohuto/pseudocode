/*
 * XREFs of ?NotifyAnimationStopped@CBaseExpression@@IEAAJXZ
 * Callers:
 *     ?Reset@CKeyframeAnimation@@AEAAX_NPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?empty@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEBA_NXZ
 *     ?EnsureAutoCompleteOnOccludedAnimationRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?QueueAnimationStateChange@CExpressionManager@@QEAAJW4AnimationEventType@@PEAVCBaseExpression@@@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 */

__int64 __fastcall CBaseExpression::NotifyAnimationStopped(CBaseExpression *this)
{
  unsigned __int32 v1; // edi
  __int64 v4; // rcx
  __int64 v5; // r9
  signed __int32 v6; // eax

  v1 = 0;
  if ( *((_DWORD *)this + 56) == 4 && (*((_BYTE *)this + 216) & 2) != 0 )
  {
    *((_DWORD *)this + 56) = 2;
    if ( !CNotificationResource::ShouldNotify(this)
      && detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::empty((_QWORD *)(v4 + 32))
      || (v6 = CExpressionManager::QueueAnimationStateChange(
                 *(_QWORD *)(*((_QWORD *)this + 3) + 856LL),
                 2,
                 (int *)this,
                 v5),
          v1 = v6,
          v6 >= 0) )
    {
      if ( (*((_BYTE *)this + 217) & 1) != 0 )
      {
        CExpressionManager::EnsureAutoCompleteOnOccludedAnimationRemoved(
          *(CExpressionManager **)(*((_QWORD *)this + 3) + 856LL),
          this);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x52Au, 0LL);
    }
  }
  return v1;
}
