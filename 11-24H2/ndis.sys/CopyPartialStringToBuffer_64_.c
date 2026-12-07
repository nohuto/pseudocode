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
    xmmword_140121E90 = 0LL;
    xmmword_140121EA0 = 0LL;
    xmmword_140121EB0 = 0LL;
    xmmword_140121EC0 = 0LL;
    xmmword_140121ED0 = 0LL;
    xmmword_140121EE0 = 0LL;
    xmmword_140121EF0 = 0LL;
    xmmword_140121F00 = 0LL;
    return (__int128 *)memmove(&xmmword_140121E90, a2[1], *(unsigned __int16 *)a2);
  }
  else
  {
    result = (__int128 *)a2[1];
    xmmword_140121E90 = *result;
    xmmword_140121EA0 = result[1];
    xmmword_140121EB0 = result[2];
    xmmword_140121EC0 = result[3];
    xmmword_140121ED0 = result[4];
    xmmword_140121EE0 = result[5];
    xmmword_140121EF0 = result[6];
    xmmword_140121F00 = result[7];
  }
  return result;
}
