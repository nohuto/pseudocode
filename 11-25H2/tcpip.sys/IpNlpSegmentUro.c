/*
 * XREFs of IpNlpSegmentUro
 * Callers:
 *     RawSegmentUro
 * Callees:
 *     IppSegmentUroNbl
 */

__int64 __fastcall IpNlpSegmentUro(_QWORD *a1, __int64 a2)
{
  return IppSegmentUroNbl(a2, *a1 == (_QWORD)&Ipv4Global, 0, 0);
}
