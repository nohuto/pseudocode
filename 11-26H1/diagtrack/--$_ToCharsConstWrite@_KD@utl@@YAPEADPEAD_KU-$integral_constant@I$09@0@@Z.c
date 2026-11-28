/*
 * XREFs of ??$_ToCharsConstWrite@_KD@utl@@YAPEADPEAD_KU?$integral_constant@I$09@0@@Z @ 0x180110460
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18006A100 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall utl::_ToCharsConstWrite<unsigned __int64,char>(_BYTE *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v5; // r11
  unsigned int v6; // r9d
  unsigned int v7; // eax

  v2 = a2;
  if ( a2 >= 0x3B9ACA00 )
  {
    do
    {
      v5 = (unsigned __int64)((v2 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
      v6 = v2 - 1000000000 * v5;
      v2 = v5;
      v7 = v6 / 0xA / 0xA;
      *(a1 - 1) = v6 % 0xA + 48;
      *(a1 - 2) = v6 / 0xA % 0xA + 48;
      *(a1 - 3) = v7 % 0xA + 48;
      *(a1 - 4) = v7 / 0xA % 0xA + 48;
      *(a1 - 5) = v7 / 0xA / 0xA % 0xA + 48;
      *(a1 - 6) = v7 / 0xA / 0xA / 0xA % 0xA + 48;
      *(a1 - 7) = v7 / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
      *(a1 - 8) = v7 / 0xA / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
      a1 -= 9;
      *a1 = v7 / 0xA / 0xA / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
    }
    while ( v5 >= 0x3B9ACA00 );
  }
  do
  {
    *--a1 = (unsigned int)v2 % 0xA + 48;
    LODWORD(v2) = (unsigned int)v2 / 0xA;
  }
  while ( (_DWORD)v2 );
  return a1;
}
