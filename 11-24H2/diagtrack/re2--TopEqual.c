/*
 * XREFs of re2::TopEqual @ 0x1801B6740
 * Callers:
 *     ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x1801B4AE0 (-Equal@Regexp@re2@@CA_NPEAV12@0@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::TopEqual(unsigned __int8 *a1, __int64 a2)
{
  char result; // al
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  LogMessage *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v12; // [rsp+28h] [rbp-F0h]
  __int64 v13; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v14[120]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v15[104]; // [rsp+B0h] [rbp-68h] BYREF

  if ( *a1 != *(_BYTE *)a2 )
    return 0;
  switch ( *a1 )
  {
    case 1u:
    case 2u:
    case 0xCu:
    case 0xDu:
    case 0xEu:
    case 0xFu:
    case 0x10u:
    case 0x11u:
    case 0x12u:
      result = 1;
      break;
    case 3u:
      if ( *((_DWORD *)a1 + 6) != *(_DWORD *)(a2 + 24) || ((*(_BYTE *)(a2 + 2) ^ a1[2]) & 1) != 0 )
        return 0;
      result = 1;
      break;
    case 4u:
      v4 = *((int *)a1 + 6);
      if ( (_DWORD)v4 != *(_DWORD *)(a2 + 24)
        || ((*(_BYTE *)(a2 + 2) ^ a1[2]) & 1) != 0
        || memcmp_0(*((const void **)a1 + 4), *(const void **)(a2 + 32), 4 * v4) )
      {
        return 0;
      }
      result = 1;
      break;
    case 5u:
    case 6u:
      result = *((_WORD *)a1 + 3) == *(_WORD *)(a2 + 6);
      break;
    case 7u:
    case 8u:
    case 9u:
      result = ((*(_BYTE *)(a2 + 2) >> 6) ^ ((unsigned int)~*((unsigned __int16 *)a1 + 1) >> 6)) & 1;
      break;
    case 0xAu:
      if ( ((*(_BYTE *)(a2 + 2) ^ a1[2]) & 0x40) != 0
        || *((_DWORD *)a1 + 7) != *(_DWORD *)(a2 + 28)
        || *((_DWORD *)a1 + 6) != *(_DWORD *)(a2 + 24) )
      {
        return 0;
      }
      result = 1;
      break;
    case 0xBu:
      if ( *((_DWORD *)a1 + 6) != *(_DWORD *)(a2 + 24) || *((_QWORD *)a1 + 4) != *(_QWORD *)(a2 + 32) )
        return 0;
      result = 1;
      break;
    case 0x13u:
      result = ((*(_WORD *)(a2 + 2) >> 13) ^ ((unsigned int)~*((unsigned __int16 *)a1 + 1) >> 13)) & 1;
      break;
    case 0x14u:
      v5 = *((_QWORD *)a1 + 3);
      v6 = *(_QWORD *)(a2 + 24);
      if ( *(_DWORD *)(v5 + 4) != *(_DWORD *)(v6 + 4) )
        return 0;
      v7 = *(int *)(v5 + 16);
      if ( (_DWORD)v7 != *(_DWORD *)(v6 + 16) || memcmp_0(*(const void **)(v5 + 8), *(const void **)(v6 + 8), 8 * v7) )
        return 0;
      result = 1;
      break;
    case 0x15u:
      result = *((_DWORD *)a1 + 6) == *(_DWORD *)(a2 + 24);
      break;
    default:
      v8 = LogMessage::LogMessage(
             (LogMessage *)v11,
             "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_build"
             "trees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\regexp.cc",
             0x1A2u);
      v9 = *a1;
      v10 = std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"Unexpected op in Regexp::Equal: ");
      std::ostream::operator<<(v10, v9);
      if ( !v11[0] )
        LogMessage::Flush((LogMessage *)v11);
      *(__int64 *)((char *)&v12 + *(int *)(v12 + 4)) = (__int64)&std::ostringstream::`vftable';
      *(_DWORD *)&v11[*(int *)(v12 + 4) + 4] = *(_DWORD *)(v12 + 4) - 136;
      std::stringbuf::~stringbuf(&v13);
      std::ostream::~ostream<char,std::char_traits<char>>(v14);
      std::ios::~ios<char,std::char_traits<char>>(v15);
      return 0;
  }
  return result;
}
