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
  switch ( (_DWORD)xmmword_140F09BF0 )
  {
    case 0:
      return (xmmword_140F09C18 & 0xFFFFFFFD) == 0;
    case 1:
      if ( (_DWORD)xmmword_140F09C18 == 1 )
      {
        return *((_QWORD *)&xmmword_140F09C18 + 1) == (_QWORD)xmmword_140F09C00;
      }
      break;
    case 2:
      return (xmmword_140F09C18 & 0xFFFFFFFD) == 0;
    case 3:
      return (_DWORD)xmmword_140F09C18 == 5;
  }
  return v0;
}
