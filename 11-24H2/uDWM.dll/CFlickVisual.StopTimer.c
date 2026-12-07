/*
 * XREFs of ?StopTimer@CFlickVisual@@MEAAJXZ
 * Callers:
 *     ??1CFlickVisual@@MEAA@XZ
 *     ?Stop@CFlickVisual@@UEAAXXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?StopTimer@CTouchVisual@@MEAAJXZ
 */

__int64 __fastcall CFlickVisual::StopTimer(CTimelineBase **this)
{
  CFlickVisual *v1; // rdx
  CTimelineBase *v2; // rcx
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx

  v1 = (CFlickVisual *)this;
  v2 = this[39];
  if ( v2 )
  {
    CTimelineBase::Release(v2);
    *((_QWORD *)v1 + 39) = 0LL;
  }
  v3 = CTouchVisual::StopTimer(v1);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0xDBu, 0LL);
  }
  return v4;
}
