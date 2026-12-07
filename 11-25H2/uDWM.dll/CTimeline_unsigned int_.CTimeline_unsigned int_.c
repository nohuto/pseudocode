/*
 * XREFs of ??0?$CTimeline@I@@QEAA@NIIW4InterpolationMode@@@Z
 * Callers:
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 */

_QWORD *__fastcall CTimeline<unsigned int>::CTimeline<unsigned int>(CBaseObject *a1, double a2, __int64 a3, int a4)
{
  _QWORD *v4; // r10
  _QWORD *result; // rax

  CTimelineBase::CTimelineBase(a1, a2, 0.0, (double)a4, 0);
  result = v4;
  *v4 = &CTimeline<unsigned int>::`vftable';
  return result;
}
