/*
 * XREFs of ?PassedCurtainMoveThresholds@CPTPEngine@@AEAAH_K0PEAUCContactState@@@Z
 * Callers:
 *     ?UpdateTPStateIndicator@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUCContactState@@PEAUPTPEnginePointerNode@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPTPEngine::PassedCurtainMoveThresholds(
        CPTPEngine *this,
        __int64 a2,
        __int64 a3,
        struct CContactState *a4)
{
  return a3 - a2 <= *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 873) / 0x3E8
      && (int)((HIDWORD(*(_QWORD *)((char *)this + 3140)) - HIDWORD(*((_QWORD *)a4 + 1)))
             * (HIDWORD(*(_QWORD *)((char *)this + 3140)) - HIDWORD(*((_QWORD *)a4 + 1)))
             + (*(_QWORD *)((char *)this + 3140) - *((_QWORD *)a4 + 1))
             * (*(_QWORD *)((char *)this + 3140) - *((_QWORD *)a4 + 1))) > (unsigned __int64)*((unsigned int *)this + 874);
}
