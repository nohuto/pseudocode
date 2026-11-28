/*
 * XREFs of ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x180226D10
 * Callers:
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18021CB50 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802207E0 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x180113FC0 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall re2::Regexp::ComputeSimple(re2::Regexp *this)
{
  _QWORD *v2; // rdx
  __int64 v3; // rcx
  __int64 v5; // rax
  int v6; // eax
  int v7; // ecx
  char *v8; // rax
  unsigned __int8 ***v9; // rax
  LogMessage *v10; // rax
  char v11; // bl
  __int64 v12; // rax
  _BYTE v13[248]; // [rsp+20h] [rbp-F8h] BYREF

  switch ( *(_BYTE *)this )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x15:
      return 1;
    case 5:
    case 6:
      v2 = (_QWORD *)((char *)this + 8);
      if ( *((unsigned __int16 *)this + 3) > 1u )
        v2 = (_QWORD *)*v2;
      if ( !*((_WORD *)this + 3) )
        return 1;
      v3 = 0LL;
      break;
    case 7:
    case 8:
    case 9:
      v9 = (unsigned __int8 ***)((char *)this + 8);
      if ( *((_WORD *)this + 3) > 1u )
        v9 = (unsigned __int8 ***)*v9;
      return *((_BYTE *)*v9 + 1)
          && *(_BYTE *)*v9 != 1
          && *(_BYTE *)*v9 != 2
          && *(_BYTE *)*v9 != 7
          && (unsigned int)*(unsigned __int8 *)*v9 - 8 >= 2;
    case 0xA:
      return 0;
    case 0xB:
      v8 = (char *)this + 8;
      if ( *((_WORD *)this + 3) > 1u )
        v8 = *(char **)v8;
      return *(_BYTE *)(*(_QWORD *)v8 + 1LL) != 0;
    case 0x14:
      v5 = *((_QWORD *)this + 4);
      if ( v5 )
      {
        v6 = *(_DWORD *)(v5 + 8);
        if ( v6 && v6 != 1114112 )
          return 1;
      }
      else
      {
        v7 = *(_DWORD *)(*((_QWORD *)this + 3) + 4LL);
        if ( v7 && v7 != 1114112 )
          return 1;
      }
      return 0;
    default:
      v10 = LogMessage::LogMessage(
              (LogMessage *)v13,
              "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buil"
              "dtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\simplify.cc",
              0x61u);
      v11 = *(_BYTE *)this;
      v12 = std::operator<<<std::char_traits<char>>((__int64)v10 + 8, (__int64)"Case not handled in ComputeSimple: ");
      std::operator<<<std::char_traits<char>>(v12, v11);
      LogMessage::~LogMessage((LogMessage *)v13);
      return 0;
  }
  while ( *(_BYTE *)(v2[v3] + 1LL) )
  {
    if ( ++v3 >= *((unsigned __int16 *)this + 3) )
      return 1;
  }
  return 0;
}
