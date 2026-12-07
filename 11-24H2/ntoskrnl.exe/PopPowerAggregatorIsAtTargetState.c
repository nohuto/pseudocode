/*
 * XREFs of PopPowerAggregatorIsAtTargetState
 * Callers:
 *     PopPowerAggregatorHandleIntentUnsafe
 * Callees:
 *     <none>
 */

bool PopPowerAggregatorIsAtTargetState()
{
  char v0; // dl

  v0 = 0;
  switch ( (_DWORD)xmmword_140F09BB0 )
  {
    case 0:
      return (xmmword_140F09BD8 & 0xFFFFFFFD) == 0;
    case 1:
      if ( (_DWORD)xmmword_140F09BD8 == 1 )
      {
        return *((_QWORD *)&xmmword_140F09BD8 + 1) == (_QWORD)xmmword_140F09BC0;
      }
      break;
    case 2:
      return (xmmword_140F09BD8 & 0xFFFFFFFD) == 0;
    case 3:
      return (_DWORD)xmmword_140F09BD8 == 5;
  }
  return v0;
}
