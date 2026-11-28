/*
 * XREFs of ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180258F64
 * Callers:
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180259A70 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180258568 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_DisableTouchVisualizationsForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180258790 (-_DisableTouchVisualizationsForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18025961C (-_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180259694 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180259734 (-_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802597AC (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x18025984C (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18025996C (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ProcessCrossSlide(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  char v2; // bp
  char v3; // si
  CCrossSlideGestureProvider *v5; // rbx
  int v6; // eax
  int v7; // ecx
  float v8; // xmm1_4
  float v9; // xmm2_4
  __int64 v10; // rdx
  int v11; // eax
  int v12; // ecx
  double *v13; // rax
  double v14; // xmm1_8

  v2 = 0;
  v3 = 1;
  v5 = this;
  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    *((_BYTE *)this + 356) = 1;
    *((_DWORD *)this + 23) = (int)*((float *)a2 + 4);
    *((_DWORD *)this + 22) = (int)*((float *)a2 + 3);
    CCrossSlideGestureProvider::_SendCancelForTrackedPointers(this);
    CCrossSlideGestureProvider::_DisableTouchVisualizationsForTrackedPointers(v5);
    CCrossSlideGestureProvider::_SendGestureDetected(v5, 0LL);
    CCrossSlideGestureProvider::_SendGestureDetected(v5, 1LL);
    return 0LL;
  }
  if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
  {
    CCrossSlideGestureProvider::_CompleteActiveGesture(this);
    CCrossSlideGestureProvider::_StopTrackingPointers(v5);
    return 0LL;
  }
  v6 = *((_DWORD *)a2 + 5);
  if ( v6 != *((_DWORD *)this + 12) )
  {
    if ( v6 )
    {
      if ( (v6 & 1) == 0 || (*((_BYTE *)this + 48) & 1) != 0 )
      {
        if ( (v6 & 4) != 0 )
        {
          CCrossSlideGestureProvider::_SendGestureDetected(this, 7LL);
          if ( *((_BYTE *)v5 + 359) )
          {
            CCrossSlideGestureProvider::_StopTrackingPointers(v5);
            v2 = 1;
          }
          else
          {
            CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers(v5);
          }
        }
        goto LABEL_28;
      }
      if ( *((int *)this + 85) >= 0 )
      {
        if ( !*((_BYTE *)this + 72) )
        {
          *((_DWORD *)this + 19) = (int)*((float *)a2 + 3);
          v11 = (int)*((float *)a2 + 4);
          *((_BYTE *)this + 72) = 1;
          *((_DWORD *)this + 20) = v11;
        }
        v10 = 4LL;
        goto LABEL_15;
      }
      goto LABEL_17;
    }
    if ( *((_BYTE *)this + 72) )
    {
      v7 = *((_DWORD *)this + 84);
      if ( v7 )
        goto LABEL_11;
      v8 = *((float *)a2 + 4);
      v9 = (float)*((int *)v5 + 20);
      if ( v8 <= (float)*((int *)v5 + 23) )
        goto LABEL_16;
      LOBYTE(v6) = v9 > v8;
      if ( !v6 )
      {
LABEL_11:
        if ( v7 != 1 )
          goto LABEL_17;
        v8 = *((float *)a2 + 3);
        v9 = (float)*((int *)v5 + 19);
        if ( v8 > (float)*((int *)v5 + 22) )
        {
          if ( v9 > v8 )
            goto LABEL_14;
LABEL_17:
          v3 = 0;
LABEL_28:
          if ( (*((_BYTE *)a2 + 20) & 2) != 0 && (*((_BYTE *)v5 + 48) & 2) == 0 )
            *((_DWORD *)v5 + 30) = 0;
          v12 = *((_DWORD *)a2 + 5);
          *((_BYTE *)v5 + 96) = (v12 & 2) != 0;
          if ( (v12 & 2) == 0 )
            *((_DWORD *)v5 + 30) = 2;
          if ( v3 )
            *((_DWORD *)v5 + 12) = *((_DWORD *)a2 + 5);
          goto LABEL_35;
        }
LABEL_16:
        if ( v8 > v9 )
          goto LABEL_14;
        goto LABEL_17;
      }
    }
LABEL_14:
    this = v5;
    v10 = 1LL;
LABEL_15:
    CCrossSlideGestureProvider::_SendGestureDetected(this, v10);
    goto LABEL_28;
  }
LABEL_35:
  v13 = (double *)((char *)v5 + 56);
  if ( !*((_BYTE *)v5 + 96) || (v14 = *v13, *v13 == 0.0) )
    v14 = *((float *)a2 + 3);
  *v13 = v14;
  *((double *)v5 + 8) = *((float *)a2 + 4);
  CCrossSlideGestureProvider::_SendMotionDetected(v5, v14, *((float *)a2 + 4));
  if ( v2 )
    CCrossSlideGestureProvider::_ResetGestureDetection(v5);
  return 0LL;
}
