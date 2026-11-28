/*
 * XREFs of re2::UnHex @ 0x180221840
 * Callers:
 *     re2::ParseEscape @ 0x18021F920 (re2--ParseEscape.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::UnHex(unsigned int a1)
{
  __int64 result; // rax
  LogMessage *v3; // rax
  __int64 v4; // rax
  _BYTE v5[248]; // [rsp+20h] [rbp-F8h] BYREF

  result = a1 - 48;
  if ( (unsigned int)result > 9 )
  {
    if ( a1 - 65 > 5 )
    {
      if ( a1 - 97 > 5 )
      {
        v3 = LogMessage::LogMessage(
               (LogMessage *)v5,
               "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bui"
               "ldtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc",
               0x5A6u);
        v4 = std::operator<<<std::char_traits<char>>((__int64)v3 + 8, (__int64)"Bad hex digit ");
        std::ostream::operator<<(v4, a1);
        LogMessage::~LogMessage((LogMessage *)v5);
        return 0LL;
      }
      else
      {
        return a1 - 87;
      }
    }
    else
    {
      return a1 - 55;
    }
  }
  return result;
}
