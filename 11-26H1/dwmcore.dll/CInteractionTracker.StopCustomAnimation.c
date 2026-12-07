/*
 * XREFs of ?StopCustomAnimation@CInteractionTracker@@AEAAXH_N@Z
 * Callers:
 *     ?DemoteToBoundTracker@CInteractionTracker@@EEAAX_N@Z
 *     ?OnChanged@CInteractionTracker@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 *     ?StopCustomAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?TransitionToCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 * Callees:
 *     ?ClearCustomAnimation@CInteractionTracker@@AEAAXH@Z
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?SetCustomAnimationFinalValue@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTrackerBase@@PEAVCKeyframeAnimation@@W4CustomAnimationTarget@@@Z
 *     ?UnRegisterNotifierNoRelease@CResource@@QEAA_NPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker::StopCustomAnimation(CInteractionTracker *this, unsigned int a2, char a3)
{
  __int64 v6; // rcx
  __int64 TargetResource; // rax
  CKeyframeAnimation *v8; // rdi

  if ( a2 < 2 )
  {
    _mm_lfence();
    v6 = *((_QWORD *)this + (int)a2 + 55);
    if ( v6 )
    {
      TargetResource = CWeakReference<CGdiSpriteBitmap>::GetTargetResource(v6);
      v8 = (CKeyframeAnimation *)TargetResource;
      if ( TargetResource )
      {
        if ( *((_QWORD *)this + 75) && a3 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)TargetResource + 64LL))(
                 TargetResource,
                 69LL) )
          {
            CInteractionTrackerBindingManager::SetCustomAnimationFinalValue(
              *((_QWORD *)this + 75),
              (__int64 *)this,
              v8,
              a2);
          }
        }
        *((_BYTE *)v8 + 216) &= ~1u;
        CResource::UnRegisterNotifierNoRelease(this, v8);
      }
      CInteractionTracker::ClearCustomAnimation(this, a2);
    }
  }
}
