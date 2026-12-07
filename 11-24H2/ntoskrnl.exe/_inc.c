/*
 * XREFs of _inc
 * Callers:
 *     _input_s
 *     ReadString
 * Callees:
 *     xHalTimerQueryRtcErrors
 */

__int64 __fastcall inc(__int64 a1)
{
  if ( --*(_DWORD *)(a1 + 8) < 0 )
  {
    return (unsigned int)xHalTimerQueryRtcErrors();
  }
  else
  {
    return *(unsigned __int8 *)(*(_QWORD *)a1)++;
  }
}
