/*
 * XREFs of ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 * Callers:
 *     ??0AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@@Z
 *     ?_CreateMonitorSnapshot@CVirtualDesktopSwitch@@AEAAJPEAVCWindowData@@UtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@1PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?CaptureAndScheduleExitAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?CaptureAndScheduleExitAnimationLegacy@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?CaptureForExtendedDisplay@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?CaptureForSecondaryDisplay@CDisplaySecondaryOnlyAnimatedVisual@@AEAAJXZ
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopSnapshotComponent@CTransitionVisualController@@QEAAJW4DWMTRANSITION_TARGET@@AEBUtagRECT@@PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StartFirstAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?StartSecondAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?TransferScreenVisual@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@_N@Z
 *     ?TransferScreenVisualLive@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?TransferWindowVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@AEAV?$vector@PEAVCAnimatedTransitionVisual@@V?$allocator@PEAVCAnimatedTransitionVisual@@@std@@@std@@@Z
 * Callees:
 *     ?_UpdateBrush@CAnimatedTransitionVisual@@IEAAJPEAVCBaseImageProxy@@@Z
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Freeze@CCachedVisualImageProxy@@QEAAJXZ
 *     ?GetMonitorRectFromRect@CTransitionVisualController@@SAXPEBUtagRECT@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Height@?$TMilRect@MUD2D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Update@CCachedVisualImageProxy@@QEAAJAEBUD2D_RECT_F@@AEBUD2D_SIZE_F@@PEBVCRectResourceProxy@@PEBVCSizeResourceProxy@@PEAVCVisualProxy@@W4Enum@MilBrushMappingMode@@@Z
 *     ?Width@?$TMilRect@MUD2D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 *     __security_check_cookie
 */

__int64 __fastcall CAnimatedTransitionVisual::SetVisual(
        struct CBaseImageProxy **this,
        struct CVisual *a2,
        char a3,
        const struct tagRECT *a4)
{
  signed __int32 v8; // eax
  unsigned __int32 v9; // ebx
  LONG v10; // ecx
  float left; // xmm3_4
  float top; // xmm4_4
  __m128i v13; // xmm2
  float v14; // xmm0_4
  float v15; // xmm0_4
  float v16; // xmm1_4
  int v17; // eax
  float v18; // xmm1_4
  float v19; // xmm0_4
  LONG v20; // eax
  float v21; // xmm1_4
  float v22; // xmm1_4
  float v23; // xmm0_4
  float v24; // xmm4_4
  float v25; // xmm1_4
  __int64 v26; // rax
  struct CBaseImageProxy *v27; // rcx
  signed __int32 v28; // eax
  signed __int32 updated; // eax
  signed __int32 v31; // eax
  __int128 v32; // [rsp+40h] [rbp-30h] BYREF
  __int128 v33; // [rsp+50h] [rbp-20h] BYREF

  v8 = CAnimatedTransitionVisual::EnsureResources((CAnimatedTransitionVisual *)this);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x2C3u, 0LL);
    return v9;
  }
  *(_QWORD *)&v33 = 0LL;
  if ( a4 )
  {
    v10 = a4->right - a4->left;
    left = (float)a4->left;
    top = (float)a4->top;
    *(float *)&v33 = left;
    *((float *)&v33 + 1) = top;
    v13 = _mm_cvtsi32_si128(*((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 96));
    v14 = (float)*((int *)CDesktopManager::s_pDesktopManagerInstance + 97);
    *(float *)&v32 = (float)*((int *)CDesktopManager::s_pDesktopManagerInstance + 95);
    v15 = v14 + *(float *)&v32;
    v16 = (float)*((int *)CDesktopManager::s_pDesktopManagerInstance + 98);
    v17 = 0;
    if ( v10 >= 0 )
    {
      v17 = v10;
    }
    *((float *)&v32 + 2) = v15;
    *((float *)&v32 + 1) = _mm_cvtepi32_ps(v13).m128_f32[0];
    *((float *)&v32 + 3) = v16 + *((float *)&v32 + 1);
    v18 = (float)v17;
    v19 = TMilRect<float,D2D_RECT_F,RectUniqueness::NotNeeded>::Width((float *)&v32);
    v20 = 0;
    v21 = fminf(v18, v19);
    if ( a4->bottom - a4->top >= 0 )
    {
      v20 = a4->bottom - a4->top;
    }
    *((float *)&v33 + 2) = v21 + left;
    v22 = (float)v20;
    v23 = TMilRect<float,D2D_RECT_F,RectUniqueness::NotNeeded>::Height((__int64)&v32);
    v25 = fminf(v22, v23) + v24;
    goto LABEL_8;
  }
  if ( *((int *)a2 + 18) > 0 && *((int *)a2 + 19) > 0 )
  {
    v25 = (float)*((int *)a2 + 19);
    *((float *)&v33 + 2) = (float)*((int *)a2 + 18);
LABEL_8:
    *((float *)&v33 + 3) = v25;
    goto LABEL_9;
  }
  CTransitionVisualController::GetMonitorRectFromRect(0LL, (__int64)&v32);
  v33 = v32;
LABEL_9:
  v26 = *((_QWORD *)a2 + 2);
  v27 = this[67];
  *(_QWORD *)&v32 = 0LL;
  v28 = CCachedVisualImageProxy::Update((__int64)v27, (__int64)&v33, (__int64)&v32, 0LL, 0LL, v26, 0);
  v9 = v28;
  if ( v28 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v28, 0x2EDu, 0LL);
  }
  else if ( a3 && (v31 = CCachedVisualImageProxy::Freeze(this[67]), v9 = v31, v31 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v31, 0x2F3u, 0LL);
  }
  else
  {
    updated = CAnimatedTransitionVisual::_UpdateBrush((CAnimatedTransitionVisual *)this, this[67]);
    v9 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x2F7u, 0LL);
    }
  }
  return v9;
}
