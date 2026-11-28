/*
 * XREFs of ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x1801C39C0
 * Callers:
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1801B8B40 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x1801B8E40 (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9BF0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1801BC8E0 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x180036720 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall re2::Regexp::ComputeSimple(re2::Regexp *this)
{
  __int64 v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  __int64 v6; // rax
  int v7; // ecx
  int v8; // ecx
  char *v9; // rax
  unsigned __int8 ***v10; // rax
  LogMessage *v11; // rax
  char v12; // bl
  __int64 v13; // rax
  _BYTE v14[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v15; // [rsp+28h] [rbp-F0h]
  __int64 v16; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v17[120]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v18[104]; // [rsp+B0h] [rbp-68h] BYREF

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
      v2 = *((unsigned __int16 *)this + 3);
      v3 = (_QWORD *)((char *)this + 8);
      if ( (unsigned int)v2 > 1 )
        v3 = (_QWORD *)*v3;
      if ( !*((_WORD *)this + 3) )
        return 1;
      v4 = 0LL;
      break;
    case 7:
    case 8:
    case 9:
      v10 = (unsigned __int8 ***)((char *)this + 8);
      if ( *((_WORD *)this + 3) > 1u )
        v10 = (unsigned __int8 ***)*v10;
      return *((_BYTE *)*v10 + 1)
          && *(_BYTE *)*v10 != 1
          && *(_BYTE *)*v10 != 2
          && *(_BYTE *)*v10 != 7
          && (unsigned int)*(unsigned __int8 *)*v10 - 8 >= 2;
    case 0xA:
      return 0;
    case 0xB:
      v9 = (char *)this + 8;
      if ( *((_WORD *)this + 3) > 1u )
        v9 = *(char **)v9;
      return *(_BYTE *)(*(_QWORD *)v9 + 1LL) != 0;
    case 0x14:
      v6 = *((_QWORD *)this + 4);
      if ( v6 )
      {
        v7 = *(_DWORD *)(v6 + 8);
        if ( v7 && v7 != 1114112 )
          return 1;
      }
      else
      {
        v8 = *(_DWORD *)(*((_QWORD *)this + 3) + 4LL);
        if ( v8 && v8 != 1114112 )
          return 1;
      }
      return 0;
    default:
      v11 = LogMessage::LogMessage(
              (LogMessage *)v14,
              "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buil"
              "dtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\simplify.cc",
              0x61u);
      v12 = *(_BYTE *)this;
      v13 = std::operator<<<std::char_traits<char>>((__int64)v11 + 8, (__int64)"Case not handled in ComputeSimple: ");
      std::operator<<<std::char_traits<char>>(v13, v12);
      if ( !v14[0] )
        LogMessage::Flush((LogMessage *)v14);
      *(__int64 *)((char *)&v15 + *(int *)(v15 + 4)) = (__int64)&std::ostringstream::`vftable';
      *(_DWORD *)&v14[*(int *)(v15 + 4) + 4] = *(_DWORD *)(v15 + 4) - 136;
      std::stringbuf::~stringbuf(&v16);
      std::ostream::~ostream<char,std::char_traits<char>>(v17);
      std::ios::~ios<char,std::char_traits<char>>(v18);
      return 0;
  }
  while ( *(_BYTE *)(v3[v4] + 1LL) )
  {
    if ( ++v4 >= v2 )
      return 1;
  }
  return 0;
}
