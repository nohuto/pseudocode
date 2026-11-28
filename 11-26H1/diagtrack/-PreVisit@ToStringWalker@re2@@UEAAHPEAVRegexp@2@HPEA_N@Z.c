/*
 * XREFs of ?PreVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z @ 0x180226590
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::ToStringWalker::PreVisit(re2::ToStringWalker *this, struct re2::Regexp *a2, int a3, bool *a4)
{
  unsigned int v6; // ebx
  LogMessage *v7; // rax
  size_t *v8; // r8
  const void *v9; // rdx
  _BYTE v11[240]; // [rsp+20h] [rbp-F8h] BYREF

  v6 = 0;
  switch ( *(_BYTE *)a2 )
  {
    case 4:
    case 5:
      if ( a3 < 2 )
        std::string::append(*((_QWORD **)this + 7), "(?:", 3uLL);
      v6 = 2;
      break;
    case 6:
      if ( a3 < 3 )
        std::string::append(*((_QWORD **)this + 7), "(?:", 3uLL);
      v6 = 3;
      break;
    case 7:
    case 8:
    case 9:
    case 0xA:
      if ( a3 < 1 )
        std::string::append(*((_QWORD **)this + 7), "(?:", 3uLL);
      break;
    case 0xB:
      std::string::append(*((_QWORD **)this + 7), "(", 1uLL);
      if ( !*((_DWORD *)a2 + 6) )
      {
        v7 = LogMessage::LogMessage(
               (LogMessage *)v11,
               "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bui"
               "ldtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\tostring.cc",
               0x69u);
        std::operator<<<std::char_traits<char>>((__int64)v7 + 8, (__int64)"kRegexpCapture cap() == 0");
        LogMessage::~LogMessage((LogMessage *)v11);
      }
      if ( *((_QWORD *)a2 + 4) )
      {
        std::string::append(*((_QWORD **)this + 7), "?P<", 3uLL);
        v8 = (size_t *)*((_QWORD *)a2 + 4);
        v9 = v8;
        if ( v8[3] > 0xF )
          v9 = (const void *)*v8;
        std::string::append(*((_QWORD **)this + 7), v9, v8[2]);
        std::string::append(*((_QWORD **)this + 7), ">", 1uLL);
      }
      v6 = 5;
      break;
    default:
      return v6;
  }
  return v6;
}
