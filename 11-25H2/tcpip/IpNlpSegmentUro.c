/*
 * XREFs of IpNlpSegmentUro @ 0x1400C88D0
 * Callers:
 *     RawSegmentUro @ 0x1400C8900 (RawSegmentUro.c)
 * Callees:
 *     IppSegmentUroNbl @ 0x1400C85F4 (IppSegmentUroNbl.c)
 */

__int64 __fastcall IpNlpSegmentUro(_QWORD *a1, __int64 a2)
{
  return IppSegmentUroNbl(a2, *a1 == (_QWORD)&Ipv4Global, 0, 0);
}
