/*
 * XREFs of ?StopTimer@CIndirectTouchVisual@@MEAAJXZ
 * Callers:
 *     ?Stop@CIndirectTouchVisual@@UEAAXXZ
 *     ?UpdateTransition@CIndirectTouchVisual@@MEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StopAllTimelines@CIndirectTouchVisual@@IEAAXXZ
 *     ?StopTimer@CTouchVisual@@MEAAJXZ
 */

__int64 __fastcall CIndirectTouchVisual::StopTimer(CIndirectTouchVisual *this)
{
  CTouchVisual *v1; // r9
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  CIndirectTouchVisual::StopAllTimelines(this);
  v2 = CTouchVisual::StopTimer(v1);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x13Au, 0LL);
  }
  return v3;
}
