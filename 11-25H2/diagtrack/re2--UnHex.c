/*
 * XREFs of re2::UnHex @ 0x1801BD800
 * Callers:
 *     re2::ParseEscape @ 0x1801BB9C0 (re2--ParseEscape.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::UnHex(unsigned int a1)
{
  __int64 result; // rax
  LogMessage *v3; // rax
  __int64 v4; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v6; // [rsp+28h] [rbp-F0h]
  __int64 v7; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v8[120]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v9[104]; // [rsp+B0h] [rbp-68h] BYREF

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
        if ( !v5[0] )
          LogMessage::Flush((LogMessage *)v5);
        *(__int64 *)((char *)&v6 + *(int *)(v6 + 4)) = (__int64)&std::ostringstream::`vftable';
        *(_DWORD *)&v5[*(int *)(v6 + 4) + 4] = *(_DWORD *)(v6 + 4) - 136;
        std::stringbuf::~stringbuf(&v7);
        std::ostream::~ostream<char,std::char_traits<char>>(v8);
        std::ios::~ios<char,std::char_traits<char>>(v9);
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
