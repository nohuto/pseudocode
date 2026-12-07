/*
 * XREFs of ?StopCustomAnimation@CInteractionTracker2@@AEAAXH_N@Z
 * Callers:
 *     ?DemoteToBoundTracker@CInteractionTracker2@@EEAAX_N@Z
 *     ?OnChanged@CInteractionTracker2@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetCustomAnimation@CInteractionTracker2@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 *     ?StopCustomAnimations@CInteractionTracker2@@AEAAX_N@Z
 *     ?TransitionToCustomAnimation@CInteractionTracker2@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 * Callees:
 *     ?ClearCustomAnimation@CInteractionTracker2@@AEAAXH@Z
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?SetCustomAnimationFinalValue@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTrackerBase@@PEAVCKeyframeAnimation@@W4CustomAnimationTarget@@@Z
 *     ?UnRegisterNotifierNoRelease@CResource@@QEAA_NPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker2::StopCustomAnimation(CInteractionTracker2 *this, unsigned int a2, char a3)
{
  __int64 v6; // rcx
  __int64 TargetResource; // rax
  CKeyframeAnimation *v8; // rdi

  if ( a2 < 2 )
  {
    _mm_lfence();
    v6 = *((_QWORD *)this + (int)a2 + 84);
    if ( v6 )
    {
      TargetResource = CWeakReference<CGdiSpriteBitmap>::GetTargetResource(v6);
      v8 = (CKeyframeAnimation *)TargetResource;
      if ( TargetResource )
      {
        if ( *((_QWORD *)this + 131) && a3 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)TargetResource + 64LL))(
                 TargetResource,
                 69LL) )
          {
            CInteractionTrackerBindingManager::SetCustomAnimationFinalValue(
              *((_QWORD *)this + 131),
              (__int64 *)this,
              v8,
              a2);
          }
        }
        *((_BYTE *)v8 + 216) &= ~1u;
        CResource::UnRegisterNotifierNoRelease(this, v8);
      }
      CInteractionTracker2::ClearCustomAnimation(this, a2);
    }
  }
}
