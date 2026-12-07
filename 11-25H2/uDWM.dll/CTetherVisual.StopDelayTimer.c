/*
 * XREFs of ?StopDelayTimer@CTetherVisual@@IEAAXXZ
 * Callers:
 *     ?UpdateTransition@CTetherVisual@@MEAAJXZ
 * Callees:
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 */

void __fastcall CTetherVisual::StopDelayTimer(CTimelineBase **this)
{
  CTetherVisual *v1; // rdx
  CTimelineBase *v2; // rcx

  v1 = (CTetherVisual *)this;
  v2 = this[45];
  if ( v2 )
  {
    CTimelineBase::Release(v2);
    *((_QWORD *)v1 + 45) = 0LL;
  }
  if ( !*((_QWORD *)v1 + 44) )
  {
    CTouchVisual::UnRegisterGlobalTimer(v1);
  }
}
