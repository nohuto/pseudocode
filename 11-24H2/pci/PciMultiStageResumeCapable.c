/*
 * XREFs of PciMultiStageResumeCapable @ 0x140010510
 * Callers:
 *     <none>
 * Callees:
 *     PciNextBusInSegment @ 0x140010624 (PciNextBusInSegment.c)
 */

char PciMultiStageResumeCapable()
{
  _QWORD *v0; // r8
  __int64 i; // rcx

  v0 = *(_QWORD **)&PciSegmentList;
LABEL_2:
  if ( !v0 )
    return 1;
  for ( i = v0[2]; ; i = PciNextBusInSegment(i) )
  {
    if ( !i )
    {
      v0 = (_QWORD *)*v0;
      goto LABEL_2;
    }
    if ( !*(_QWORD *)(i + 144) && !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(i + 136) + 32LL) + 80LL) )
      break;
  }
  return 0;
}
