/*
 * XREFs of PciMultiStageResumeCapable
 * Callers:
 *     <none>
 * Callees:
 *     PciNextBusInSegment
 */

char PciMultiStageResumeCapable()
{
  _QWORD *v0; // r8
  _QWORD *i; // rcx

  v0 = *(_QWORD **)&PciSegmentList;
LABEL_2:
  if ( !v0 )
  {
    return 1;
  }
  for ( i = (_QWORD *)v0[2]; ; i = (_QWORD *)PciNextBusInSegment(i) )
  {
    if ( !i )
    {
      v0 = (_QWORD *)*v0;
      goto LABEL_2;
    }
    if ( !i[18] && !*(_QWORD *)(*(_QWORD *)(i[17] + 32LL) + 80LL) )
    {
      break;
    }
  }
  return 0;
}
