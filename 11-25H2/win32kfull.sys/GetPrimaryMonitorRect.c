/*
 * XREFs of GetPrimaryMonitorRect
 * Callers:
 *     xxxSoundSentry
 * Callees:
 *     GetMonitorRect
 */

__m128i *__fastcall GetPrimaryMonitorRect(__m128i *a1, __int64 a2)
{
  __int64 DispInfo; // rax

  DispInfo = GetDispInfo(a1, a2);
  GetMonitorRect(a1, *(_QWORD *)(DispInfo + 104));
  return a1;
}
