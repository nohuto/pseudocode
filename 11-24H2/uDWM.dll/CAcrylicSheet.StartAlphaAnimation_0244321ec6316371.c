/*
 * XREFs of ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMM@Z
 * Callers:
 *     ?IsInWindowMoveChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMMV?$function@$$A6AXXZ@std@@@Z
 *     ?StartShowAnimation@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CAcrylicSheet@@QEAAJXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 */

__int64 __fastcall CAcrylicSheet::StartAlphaAnimation(CAcrylicSheet *this, float a2, float a3, float a4)
{
  CTimelineBase *v5; // rcx
  CBaseObject *v6; // rax
  _QWORD *v7; // rax
  signed __int32 v8; // esi
  unsigned int v9; // eax

  v5 = (CTimelineBase *)*((_QWORD *)this + 63);
  if ( v5 )
  {
    CTimelineBase::Release(v5);
  }
  v6 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  if ( !v6 )
  {
    *((_QWORD *)this + 63) = 0LL;
    goto LABEL_8;
  }
  v7 = CTimeline<float>::CTimeline<float>(v6, a4, a2, a3, 0);
  *((_QWORD *)this + 63) = v7;
  if ( !v7 )
  {
LABEL_8:
    v8 = -2147024882;
    v9 = 726;
    goto LABEL_9;
  }
  *((float *)this + 124) = a2;
  *((float *)this + 125) = a3;
  v8 = CAcrylicSheet::RegisterGlobalTimer(this);
  if ( v8 < 0 )
  {
    v9 = 731;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, v9, 0LL);
    CAcrylicSheet::StopAnimations(this);
  }
  return (unsigned int)v8;
}
