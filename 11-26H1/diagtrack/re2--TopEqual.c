/*
 * XREFs of re2::TopEqual @ 0x18021A670
 * Callers:
 *     ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x180218580 (-Equal@Regexp@re2@@CA_NPEAV12@0@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::TopEqual(unsigned __int8 *a1, unsigned __int8 *a2)
{
  int v3; // ecx
  char result; // al
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  LogMessage *v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rax
  _BYTE v12[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v13; // [rsp+28h] [rbp-F0h]
  __int64 v14; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v15[120]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v16[104]; // [rsp+B0h] [rbp-68h] BYREF

  v3 = *a1;
  if ( v3 != *a2 )
    return 0;
  switch ( v3 )
  {
    case 1:
    case 2:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
      result = 1;
      break;
    case 3:
      if ( *((_DWORD *)a1 + 6) != *((_DWORD *)a2 + 6) || ((a2[2] ^ a1[2]) & 1) != 0 )
        return 0;
      result = 1;
      break;
    case 4:
      v5 = *((int *)a1 + 6);
      if ( (_DWORD)v5 != *((_DWORD *)a2 + 6)
        || ((a2[2] ^ a1[2]) & 1) != 0
        || memcmp_0(*((const void **)a1 + 4), *((const void **)a2 + 4), 4 * v5) )
      {
        return 0;
      }
      result = 1;
      break;
    case 5:
    case 6:
      result = *((_WORD *)a1 + 3) == *((_WORD *)a2 + 3);
      break;
    case 7:
    case 8:
    case 9:
      result = ((a2[2] >> 6) ^ ((unsigned __int8)~a1[2] >> 6)) & 1;
      break;
    case 10:
      if ( ((a2[2] ^ a1[2]) & 0x40) != 0
        || *((_DWORD *)a1 + 7) != *((_DWORD *)a2 + 7)
        || *((_DWORD *)a1 + 6) != *((_DWORD *)a2 + 6) )
      {
        return 0;
      }
      result = 1;
      break;
    case 11:
      if ( *((_DWORD *)a1 + 6) != *((_DWORD *)a2 + 6) || *((_QWORD *)a1 + 4) != *((_QWORD *)a2 + 4) )
        return 0;
      result = 1;
      break;
    case 19:
      result = ((*((_WORD *)a2 + 1) >> 13) ^ ((unsigned __int16)~*((_WORD *)a1 + 1) >> 13)) & 1;
      break;
    case 20:
      v6 = *((_QWORD *)a1 + 3);
      v7 = *((_QWORD *)a2 + 3);
      if ( *(_DWORD *)(v6 + 4) != *(_DWORD *)(v7 + 4) )
        return 0;
      v8 = *(int *)(v6 + 16);
      if ( v8 != *(_DWORD *)(v7 + 16) || memcmp_0(*(const void **)(v6 + 8), *(const void **)(v7 + 8), 8 * v8) )
        return 0;
      result = 1;
      break;
    case 21:
      result = *((_DWORD *)a1 + 6) == *((_DWORD *)a2 + 6);
      break;
    default:
      v9 = LogMessage::LogMessage(
             (LogMessage *)v12,
             "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_build"
             "trees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\regexp.cc",
             0x1A2u);
      v10 = *a1;
      v11 = std::operator<<<std::char_traits<char>>((__int64)v9 + 8, (__int64)"Unexpected op in Regexp::Equal: ");
      std::ostream::operator<<(v11, v10);
      if ( !v12[0] )
        LogMessage::Flush((LogMessage *)v12);
      *(__int64 *)((char *)&v13 + *(int *)(v13 + 4)) = (__int64)&std::ostringstream::`vftable';
      *(_DWORD *)&v12[*(int *)(v13 + 4) + 4] = *(_DWORD *)(v13 + 4) - 136;
      std::stringbuf::~stringbuf(&v14);
      std::ostream::~ostream<char,std::char_traits<char>>(v15);
      std::ios::~ios<char,std::char_traits<char>>(v16);
      return 0;
  }
  return result;
}
