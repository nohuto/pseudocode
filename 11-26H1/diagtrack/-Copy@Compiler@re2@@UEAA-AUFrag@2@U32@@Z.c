/*
 * XREFs of ?Copy@Compiler@re2@@UEAA?AUFrag@2@U32@@Z @ 0x1802233C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Compiler::Copy(__int64 a1, __int64 a2)
{
  LogMessage *v3; // rax
  _BYTE v5[248]; // [rsp+20h] [rbp-F8h] BYREF

  *(_BYTE *)(a1 + 64) = 1;
  v3 = LogMessage::LogMessage(
         (LogMessage *)v5,
         "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtree"
         "s\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\compile.cc",
         0x319u);
  std::operator<<<std::char_traits<char>>((__int64)v3 + 8, (__int64)"Compiler::Copy called!");
  LogMessage::~LogMessage((LogMessage *)v5);
  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 4) = 0LL;
  *(_BYTE *)(a2 + 12) = 0;
  return a2;
}
