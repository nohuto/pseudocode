/*
 * XREFs of ?FadeOut@CDirectTouchVisual@@QEAAJXZ
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?Stop@CDirectTouchVisual@@UEAAXXZ
 *     ?StopFadeTimeline@CDirectTouchVisual@@IEAAXXZ
 */

__int64 __fastcall CDirectTouchVisual::FadeOut(CDirectTouchVisual *this)
{
  CBaseObject *v2; // rax
  _QWORD *v3; // rax
  DWORD v4; // edi
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8

  CDirectTouchVisual::StopFadeTimeline(this);
  v2 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  if ( v2 )
  {
    v3 = CTimeline<float>::CTimeline<float>(v2, *((float *)this + 75), 1.0, 0.0, 0);
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 43) = v3;
  if ( !v3 )
  {
    v4 = -2147024882;
    v5 = 357;
LABEL_8:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v5, 0LL);
    CDirectTouchVisual::Stop(this, v6, v7);
    return v4;
  }
  v4 = CTouchVisual::RegisterGlobalTimer(this);
  if ( (v4 & 0x80000000) != 0 )
  {
    v5 = 359;
    goto LABEL_8;
  }
  return v4;
}
