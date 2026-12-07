/*
 * XREFs of ??$CopyPartialStringToBuffer@$0EA@@@YAXAEAY0EA@_WPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ndisMiniportDeviceReadyNotification
 * Callees:
 *     memmove
 */

__int128 *__fastcall CopyPartialStringToBuffer<64>(__int64 a1, const void **a2)
{
  __int128 *result; // rax

  if ( *(_WORD *)a2 < 0x80u )
  {
    xmmword_140133030 = 0LL;
    xmmword_140133040 = 0LL;
    xmmword_140133050 = 0LL;
    xmmword_140133060 = 0LL;
    xmmword_140133070 = 0LL;
    xmmword_140133080 = 0LL;
    xmmword_140133090 = 0LL;
    xmmword_1401330A0 = 0LL;
    return (__int128 *)memmove(&xmmword_140133030, a2[1], *(unsigned __int16 *)a2);
  }
  else
  {
    result = (__int128 *)a2[1];
    xmmword_140133030 = *result;
    xmmword_140133040 = result[1];
    xmmword_140133050 = result[2];
    xmmword_140133060 = result[3];
    xmmword_140133070 = result[4];
    xmmword_140133080 = result[5];
    xmmword_140133090 = result[6];
    xmmword_1401330A0 = result[7];
  }
  return result;
}
