/*
 * XREFs of ?NotifyAnimationStopped@CBaseExpression@@IEAAJXZ
 * Callers:
 *     ?Reset@CKeyframeAnimation@@AEAAJ_NPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?EnsureAutoCompleteOnOccludedAnimationRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?IsAutoCompleteOnScreenOccluded@CKeyframeAnimation@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?QueueAnimationStateChange@CExpressionManager@@QEAAJW4AnimationEventType@@PEAVCBaseExpression@@@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseExpression::NotifyAnimationStopped(CBaseExpression *this)
{
  unsigned __int32 v1; // edi
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // r9
  bool (__fastcall *v7)(CKeyframeAnimation *); // rax
  bool IsAutoCompleteOnScreenOccluded; // al
  signed __int32 v9; // eax

  v1 = 0;
  if ( *((_DWORD *)this + 57) == 4 && (*((_BYTE *)this + 224) & 2) != 0 )
  {
    *((_DWORD *)this + 57) = 2;
    if ( (CNotificationResource::ShouldNotify(this) || CPtrArray<CVisual>::GetCount((_QWORD *)(v5 + 32)))
      && (v9 = CExpressionManager::QueueAnimationStateChange(
                 *(_QWORD *)(*((_QWORD *)this + 3) + 864LL),
                 v4,
                 (int *)this,
                 v6),
          v1 = v9,
          v9 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x554u, 0LL);
    }
    else
    {
      v7 = *(bool (__fastcall **)(CKeyframeAnimation *))(*(_QWORD *)this + 240LL);
      if ( v7 == CKeyframeAnimation::IsAutoCompleteOnScreenOccluded )
      {
        IsAutoCompleteOnScreenOccluded = CKeyframeAnimation::IsAutoCompleteOnScreenOccluded(this);
      }
      else
      {
        IsAutoCompleteOnScreenOccluded = v7(this);
      }
      if ( IsAutoCompleteOnScreenOccluded )
      {
        CExpressionManager::EnsureAutoCompleteOnOccludedAnimationRemoved(
          *(CExpressionManager **)(*((_QWORD *)this + 3) + 864LL),
          this);
      }
    }
  }
  return v1;
}
