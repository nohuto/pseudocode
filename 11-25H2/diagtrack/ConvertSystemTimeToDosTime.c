/*
 * XREFs of ConvertSystemTimeToDosTime @ 0x1802EEC58
 * Callers:
 *     GetCurrentTimeStamp @ 0x1802EE018 (GetCurrentTimeStamp.c)
 *     ConvertFileTimeToDosTime @ 0x1802EEB84 (ConvertFileTimeToDosTime.c)
 * Callees:
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 */

__int64 __fastcall ConvertSystemTimeToDosTime(__int64 a1, _WORD *a2, _WORD *a3)
{
  unsigned int v3; // r10d
  _WORD *v5; // r11
  __int16 v6; // dx
  __int16 v7; // cx

  v3 = 0;
  v5 = (_WORD *)a1;
  if ( a3 )
    *a3 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a1 && a2 && a3 && (v6 = *(_WORD *)a1, a1 = 1980LL, (unsigned __int16)(v6 - 1980) <= 0x7Fu) )
  {
    v7 = (v5[6] >> 1) | (32 * (v5[5] | (v5[4] << 6)));
    *a3 = v5[3] | (32 * (v5[1] | (16 * (v6 - 60))));
    *a2 = v7;
  }
  else
  {
    LogErrorFxn(a1, 2147942487LL);
  }
  return v3;
}
