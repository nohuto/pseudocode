/*
 * XREFs of ??0CLivePreviewTimeline@@QEAA@XZ
 * Callers:
 *     ?Initialize@CLivePreview@@MEAAJXZ
 *     ?StartLivePreviewAnimation@CTopLevelWindow@@QEAAJW4Enum@LivePreviewAnimation@@@Z
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 */

CLivePreviewTimeline *__fastcall CLivePreviewTimeline::CLivePreviewTimeline(CLivePreviewTimeline *this)
{
  CLivePreviewTimeline *v1; // r9
  CLivePreviewTimeline *result; // rax

  CTimelineBase::CTimelineBase(this, -1.0, 0.0, 1.0, 0);
  result = v1;
  *(_QWORD *)v1 = &CLivePreviewTimeline::`vftable';
  return result;
}
