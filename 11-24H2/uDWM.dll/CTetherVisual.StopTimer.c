/*
 * XREFs of ?StopTimer@CTetherVisual@@MEAAJXZ
 * Callers:
 *     ?Stop@CTetherVisual@@UEAAXXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?StopTimer@CTouchVisual@@MEAAJXZ
 */

__int64 __fastcall CTetherVisual::StopTimer(CTimelineBase **this)
{
  CTetherVisual *v1; // rdx
  CTimelineBase *v2; // rcx
  CTimelineBase *v3; // rcx
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx

  v1 = (CTetherVisual *)this;
  v2 = this[44];
  if ( v2 )
  {
    CTimelineBase::Release(v2);
    *((_QWORD *)v1 + 44) = 0LL;
  }
  v3 = (CTimelineBase *)*((_QWORD *)v1 + 45);
  if ( v3 )
  {
    CTimelineBase::Release(v3);
    *((_QWORD *)v1 + 45) = 0LL;
  }
  v4 = CTouchVisual::StopTimer(v1);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x165u, 0LL);
  }
  return v5;
}
