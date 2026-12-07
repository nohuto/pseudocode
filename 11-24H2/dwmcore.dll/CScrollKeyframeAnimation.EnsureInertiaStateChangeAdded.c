/*
 * XREFs of ?EnsureInertiaStateChangeAdded@CScrollKeyframeAnimation@@AEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CScrollKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?AddOrUpdatePendingInertiaStateChange@CInteractionTracker@@QEAAXW4ScrollAxis@@MW4TrackerUpdateType@1@@Z
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?EnsureInertiaStateChangeInfo@CScrollKeyframeAnimation@@AEAAJXZ
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?GetForceEngineCurrentValue@CScrollAnimation@@QEBAMXZ
 *     ?HasActiveInertiaForce@CScrollAnimation@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CScrollKeyframeAnimation::EnsureInertiaStateChangeAdded(CScrollKeyframeAnimation *this)
{
  char v1; // al
  __int64 v4; // rbx
  double CurrentValue; // xmm0_8
  __int64 v6; // rbx
  float ForceEngineCurrentValue; // xmm0_4
  __int64 v8; // rbx
  float v9; // xmm0_4
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_BYTE *)this + 720);
  if ( (v1 & 1) != 0 )
  {
    return 0LL;
  }
  v4 = *((_QWORD *)this + 69);
  *((_BYTE *)this + 720) = v1 | 1;
  CurrentValue = CInteractionTracker::GetCurrentValue(v4, 0);
  CInteractionTracker::AddOrUpdatePendingInertiaStateChange(v4, 0, *(float *)&CurrentValue, 0);
  v6 = *((_QWORD *)this + 69);
  if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)v6)
    && CScrollAnimation::HasActiveInertiaForce(*(CScrollAnimation **)(v6 + 344)) )
  {
    ForceEngineCurrentValue = CScrollAnimation::GetForceEngineCurrentValue(*(CScrollAnimation **)(v6 + 344));
  }
  else
  {
    ForceEngineCurrentValue = *(float *)(v6 + 92);
  }
  CInteractionTracker::AddOrUpdatePendingInertiaStateChange(v6, 1u, ForceEngineCurrentValue, 0);
  v8 = *((_QWORD *)this + 69);
  if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)v8)
    && CScrollAnimation::HasActiveInertiaForce(*(CScrollAnimation **)(v8 + 328)) )
  {
    v9 = CScrollAnimation::GetForceEngineCurrentValue(*(CScrollAnimation **)(v8 + 328));
  }
  else
  {
    v9 = *(float *)(v8 + 144);
  }
  CInteractionTracker::AddOrUpdatePendingInertiaStateChange(v8, 2u, v9, 0);
  v10 = CScrollKeyframeAnimation::EnsureInertiaStateChangeInfo(this);
  v11 = v10;
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    211LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
