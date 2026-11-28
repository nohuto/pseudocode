/*
 * XREFs of IpNlpSegmentUro @ 0x1400C8510
 * Callers:
 *     RawSegmentUro @ 0x1400C8540 (RawSegmentUro.c)
 * Callees:
 *     IppSegmentUroNbl @ 0x1400C8234 (IppSegmentUroNbl.c)
 */

__int64 __fastcall IpNlpSegmentUro(_QWORD *a1, __int64 a2)
{
  return IppSegmentUroNbl(a2, *a1 == (_QWORD)&Ipv4Global, 0, 0);
}
