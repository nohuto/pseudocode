/*
 * XREFs of ?StopTimer@CPressTapVisual@@MEAAJXZ
 * Callers:
 *     ??1CPressTapVisual@@MEAA@XZ
 *     ?Stop@CPressTapVisual@@UEAAXXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?StopTimer@CTouchVisual@@MEAAJXZ
 */

__int64 __fastcall CPressTapVisual::StopTimer(CTimelineBase **this)
{
  CPressTapVisual *v1; // rdx
  CTimelineBase *v2; // rcx
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx

  v1 = (CPressTapVisual *)this;
  v2 = this[45];
  if ( v2 )
  {
    CTimelineBase::Release(v2);
    *((_QWORD *)v1 + 45) = 0LL;
  }
  v3 = CTouchVisual::StopTimer(v1);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x105u, 0LL);
  }
  return v4;
}
