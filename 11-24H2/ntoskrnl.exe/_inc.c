/*
 * XREFs of _inc
 * Callers:
 *     _input_s
 *     ReadString
 * Callees:
 *     xHalTimerQueryRtcErrors
 */

__int64 __fastcall inc(FILE *a1)
{
  if ( --a1->_cnt < 0 )
  {
    return (unsigned int)xHalTimerQueryRtcErrors();
  }
  else
  {
    return *(unsigned __int8 *)a1->_ptr++;
  }
}
