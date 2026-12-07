/*
 * XREFs of ?IsPointOnGripper@TouchEdgeGripperHost@@QEAA_NUtagPOINT@@@Z
 * Callers:
 *     ?IsPointOnTouchEdgeGripper@TouchEdgeGestureManager@@UEAA_NUtagPOINT@@@Z
 *     ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callees:
 *     ??$IsPointOnGripper@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall TouchEdgeGripperHost::IsPointOnGripper(RTL_SRWLOCK *this, struct tagPOINT a2, __int64 a3, __int64 a4)
{
  LONG x; // ebx
  char v6; // di
  bool v7; // cc
  char v9; // [rsp+40h] [rbp+8h] BYREF
  struct tagPOINT v10; // [rsp+48h] [rbp+10h]
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = a2;
  x = a2.x;
  v6 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v11, this + 29);
  if ( ((HIDWORD(this[3].Ptr) - 4) & 0xFFFFFFFB) != 0 )
  {
    if ( x >= SLODWORD(this[30].Ptr) )
    {
      v7 = x <= SLODWORD(this[31].Ptr);
      goto LABEL_6;
    }
LABEL_7:
    v6 = 0;
    goto LABEL_8;
  }
  if ( v10.y < SHIDWORD(this[30].Ptr) )
  {
    goto LABEL_7;
  }
  v7 = v10.y <= SHIDWORD(this[31].Ptr);
LABEL_6:
  if ( !v7 )
  {
    goto LABEL_7;
  }
LABEL_8:
  v9 = v6;
  TouchEdgeGestureTelemetry::IsPointOnGripper<bool &>(&v9);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v11);
  return v6;
}
