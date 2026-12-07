/*
 * XREFs of ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_DisableTouchVisualizationsForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ
 */

__int64 __fastcall CCrossSlideGestureProvider::_ProcessCrossSlide(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bp
  char v5; // si
  CCrossSlideGestureProvider *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int v13; // ecx
  float v14; // xmm1_4
  float v15; // xmm2_4
  unsigned int v16; // edx
  int v17; // eax
  int v18; // ecx
  double *v19; // rax
  double v20; // xmm1_8

  v4 = 0;
  v5 = 1;
  v7 = this;
  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    *((_BYTE *)this + 356) = 1;
    *((_DWORD *)this + 23) = (int)*((float *)a2 + 4);
    *((_DWORD *)this + 22) = (int)*((float *)a2 + 3);
    CCrossSlideGestureProvider::_SendCancelForTrackedPointers(this);
    CCrossSlideGestureProvider::_DisableTouchVisualizationsForTrackedPointers(v7);
    CCrossSlideGestureProvider::_SendGestureDetected((__int64)v7, 0, v8, v9);
    CCrossSlideGestureProvider::_SendGestureDetected((__int64)v7, 1u, v10, v11);
    return 0LL;
  }
  if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
  {
    CCrossSlideGestureProvider::_CompleteActiveGesture(this, (__int64)a2, a3, a4);
    CCrossSlideGestureProvider::_StopTrackingPointers(v7);
    return 0LL;
  }
  v12 = *((_DWORD *)a2 + 5);
  if ( v12 != *((_DWORD *)this + 12) )
  {
    if ( v12 )
    {
      if ( (v12 & 1) == 0 || (*((_BYTE *)this + 48) & 1) != 0 )
      {
        if ( (v12 & 4) != 0 )
        {
          CCrossSlideGestureProvider::_SendGestureDetected((__int64)this, 7u, a3, a4);
          if ( *((_BYTE *)v7 + 359) )
          {
            CCrossSlideGestureProvider::_StopTrackingPointers(v7);
            v4 = 1;
          }
          else
          {
            CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers(v7);
          }
        }
        goto LABEL_28;
      }
      if ( *((int *)this + 85) >= 0 )
      {
        if ( !*((_BYTE *)this + 72) )
        {
          *((_DWORD *)this + 19) = (int)*((float *)a2 + 3);
          v17 = (int)*((float *)a2 + 4);
          *((_BYTE *)this + 72) = 1;
          *((_DWORD *)this + 20) = v17;
        }
        v16 = 4;
        goto LABEL_15;
      }
      goto LABEL_17;
    }
    if ( *((_BYTE *)this + 72) )
    {
      v13 = *((_DWORD *)this + 84);
      if ( v13 )
      {
        goto LABEL_11;
      }
      v14 = *((float *)a2 + 4);
      v15 = (float)*((int *)v7 + 20);
      if ( v14 <= (float)*((int *)v7 + 23) )
      {
        goto LABEL_16;
      }
      LOBYTE(v12) = v15 > v14;
      if ( !v12 )
      {
LABEL_11:
        if ( v13 != 1 )
        {
          goto LABEL_17;
        }
        v14 = *((float *)a2 + 3);
        v15 = (float)*((int *)v7 + 19);
        if ( v14 > (float)*((int *)v7 + 22) )
        {
          if ( v15 > v14 )
          {
            goto LABEL_14;
          }
LABEL_17:
          v5 = 0;
LABEL_28:
          if ( (*((_BYTE *)a2 + 20) & 2) != 0 && (*((_BYTE *)v7 + 48) & 2) == 0 )
          {
            *((_DWORD *)v7 + 30) = 0;
          }
          v18 = *((_DWORD *)a2 + 5);
          *((_BYTE *)v7 + 96) = (v18 & 2) != 0;
          if ( (v18 & 2) == 0 )
          {
            *((_DWORD *)v7 + 30) = 2;
          }
          if ( v5 )
          {
            *((_DWORD *)v7 + 12) = *((_DWORD *)a2 + 5);
          }
          goto LABEL_35;
        }
LABEL_16:
        if ( v14 > v15 )
        {
          goto LABEL_14;
        }
        goto LABEL_17;
      }
    }
LABEL_14:
    this = v7;
    v16 = 1;
LABEL_15:
    CCrossSlideGestureProvider::_SendGestureDetected((__int64)this, v16, a3, a4);
    goto LABEL_28;
  }
LABEL_35:
  v19 = (double *)((char *)v7 + 56);
  if ( !*((_BYTE *)v7 + 96) || (v20 = *v19, *v19 == 0.0) )
  {
    v20 = *((float *)a2 + 3);
  }
  *v19 = v20;
  *((double *)v7 + 8) = *((float *)a2 + 4);
  CCrossSlideGestureProvider::_SendMotionDetected(v7, v20, *((float *)a2 + 4));
  if ( v4 )
  {
    CCrossSlideGestureProvider::_ResetGestureDetection(v7);
  }
  return 0LL;
}
