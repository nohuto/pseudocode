/*
 * XREFs of ?ShortVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z @ 0x180227A20
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::Regexp *__fastcall re2::CoalesceWalker::ShortVisit(
        re2::CoalesceWalker *this,
        struct re2::Regexp *a2,
        struct re2::Regexp *a3)
{
  LogMessage *v4; // rax
  _BYTE v6[248]; // [rsp+20h] [rbp-F8h] BYREF

  v4 = LogMessage::LogMessage(
         (LogMessage *)v6,
         "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtree"
         "s\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\simplify.cc",
         0xE1u);
  std::operator<<<std::char_traits<char>>((__int64)v4 + 8, (__int64)"CoalesceWalker::ShortVisit called");
  LogMessage::~LogMessage((LogMessage *)v6);
  return re2::Regexp::Incref(a2);
}
