/*
 * XREFs of ?StartImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplayModeChangeTargetRef@@@details@wil@@QEAA_NXZ
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?RegisterGlobalTimeChangeNotification@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?StartImplLegacy@CDisplaySecondaryOnlyToExtendAnimatedVisual@@AEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDisplaySecondaryOnlyToExtendAnimatedVisual::StartImpl(
        CDisplaySecondaryOnlyToExtendAnimatedVisual *this)
{
  __int64 result; // rax
  __int64 v3; // rbp
  __int64 v4; // rdx
  int updated; // ebx
  CAnimatedTransitionVisual **v6; // rsi
  bool v7; // zf
  unsigned __int64 v8; // rdx
  __int64 *v9; // rcx
  __int64 v10; // rax
  struct tagPOINT *v11; // rcx
  unsigned __int64 v12; // [rsp+30h] [rbp-28h] BYREF
  struct tagRECT v13; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::GetImpl'::`2'::impl) )
  {
    return CDisplaySecondaryOnlyToExtendAnimatedVisual::StartImplLegacy(this);
  }
  v3 = *(_QWORD *)(*((_QWORD *)this + 34) + 64LL);
  if ( !v3 )
  {
    v4 = 53LL;
LABEL_5:
    updated = -2147418113;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlytoextendanimatedvisual.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  v12 = 0LL;
  GetDesktopID(1LL, (__int64)&v12);
  v6 = (CAnimatedTransitionVisual **)((char *)this + 400);
  v13.left = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 95);
  v13.right = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97) + v13.left;
  v13.top = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 96);
  v7 = *((_QWORD *)this + 50) == 0LL;
  v13.bottom = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98) + v13.top;
  if ( v7 )
  {
    v8 = v12;
    *v6 = 0LL;
    updated = CDisplayAnimatedVisual::CaptureAndAddVisual(
                this,
                v8,
                &v13,
                (struct CAnimatedTransitionVisual **)this + 50);
    if ( updated < 0 )
    {
      v4 = 63LL;
      goto LABEL_6;
    }
  }
  v9 = *(__int64 **)(*((_QWORD *)this + 34) + 48LL);
  if ( !v9 )
  {
    v4 = 70LL;
    goto LABEL_5;
  }
  v10 = *v9;
  if ( !*v9 )
  {
    updated = -2147467259;
    v4 = 74LL;
    goto LABEL_6;
  }
  v11 = (struct tagPOINT *)*v6;
  *(_OWORD *)((char *)this + 460) = *(_OWORD *)(v10 + 8);
  CAnimatedTransitionVisual::SetBeginRect(v11, (const struct tagRECT *)((char *)this + 460));
  CAnimatedTransitionVisual::SetEndRect(*v6, (const struct tagRECT *)((char *)this + 460));
  updated = CDisplayAnimatedVisual::ScheduleAnimation(
              (CDisplaySecondaryOnlyToExtendAnimatedVisual *)((char *)this + 240),
              *v6,
              (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
              *((_DWORD *)this + 78),
              *((_DWORD *)this + 80),
              (unsigned int *)this + 108);
  if ( updated < 0 )
  {
    v4 = 88LL;
    goto LABEL_6;
  }
  updated = CDisplayAnimatedVisual::RegisterGlobalTimeChangeNotification(this);
  if ( updated < 0 )
  {
    v4 = 90LL;
    goto LABEL_6;
  }
  updated = CWindowList::ForceUpdateScene(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
  if ( updated < 0 )
  {
    v4 = 93LL;
    goto LABEL_6;
  }
  result = 0LL;
  *(_OWORD *)((char *)this + 444) = *(_OWORD *)(v3 + 8);
  return result;
}
