/*
 * XREFs of ?SnapToAnchor@CTetherVisual@@QEAAJXZ
 * Callers:
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?Stop@CTetherVisual@@UEAAXXZ
 */

__int64 __fastcall CTetherVisual::SnapToAnchor(CTetherVisual *this)
{
  CTimelineBase *v2; // rcx
  CBaseObject *v3; // rax
  _QWORD *v4; // rax
  signed __int32 v5; // esi
  unsigned int v6; // eax

  v2 = (CTimelineBase *)*((_QWORD *)this + 44);
  if ( v2 )
  {
    CTimelineBase::Release(v2);
  }
  v3 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  if ( !v3 )
  {
    *((_QWORD *)this + 44) = 0LL;
    goto LABEL_8;
  }
  v4 = CTimeline<float>::CTimeline<float>(v3, *((float *)this + 92), 1.0, 0.0, 2);
  *((_QWORD *)this + 44) = v4;
  if ( !v4 )
  {
LABEL_8:
    v5 = -2147024882;
    v6 = 316;
    goto LABEL_9;
  }
  v5 = CTouchVisual::RegisterGlobalTimer(this);
  if ( v5 < 0 )
  {
    v6 = 318;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, v6, 0LL);
    CTetherVisual::Stop(this);
  }
  return (unsigned int)v5;
}
