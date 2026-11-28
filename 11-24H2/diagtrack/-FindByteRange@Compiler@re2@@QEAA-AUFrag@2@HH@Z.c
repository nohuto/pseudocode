/*
 * XREFs of ?FindByteRange@Compiler@re2@@QEAA?AUFrag@2@HH@Z @ 0x1801BF8D0
 * Callers:
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1801BE860 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::Compiler::FindByteRange(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v6; // r10
  __int64 v7; // rdx
  int v8; // eax
  _BYTE *v9; // rcx
  _BYTE *v10; // rdx
  char v11; // r11
  _DWORD *v12; // r9
  _BYTE *v13; // rcx
  unsigned int v14; // ecx
  _BYTE *v15; // r9
  __int64 v16; // rax
  LogMessage *v17; // rax
  _BYTE v19[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v20; // [rsp+28h] [rbp-F0h]
  __int64 v21; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v22[120]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v23[104]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v24; // [rsp+120h] [rbp+8h]
  __int64 v25; // [rsp+120h] [rbp+8h]

  v6 = *(_QWORD *)(a1 + 88);
  v7 = v6 + 8LL * (int)a3;
  v8 = *(_DWORD *)v7 & 7;
  if ( v8 == 2 )
  {
    v9 = (_BYTE *)(v6 + 8LL * a4);
    if ( *(_BYTE *)(v7 + 4) == v9[4] && *(_BYTE *)(v7 + 5) == v9[5] && ((v9[6] ^ *(_BYTE *)(v7 + 6)) & 1) == 0 )
    {
      *(_BYTE *)(a2 + 12) = 0;
      *(_DWORD *)a2 = a3;
LABEL_23:
      v16 = 0LL;
      goto LABEL_24;
    }
LABEL_22:
    *(_BYTE *)(a2 + 12) = 0;
    *(_DWORD *)a2 = 0;
    goto LABEL_23;
  }
  if ( v8 )
  {
    v17 = LogMessage::LogMessage(
            (LogMessage *)v19,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\compile.cc",
            0x267u);
    std::operator<<<std::char_traits<char>>((__int64)v17 + 8, (__int64)"should never happen");
    if ( !v19[0] )
      LogMessage::Flush((LogMessage *)v19);
    *(__int64 *)((char *)&v20 + *(int *)(v20 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v19[*(int *)(v20 + 4) + 4] = *(_DWORD *)(v20 + 4) - 136;
    std::stringbuf::~stringbuf(&v21);
    std::ostream::~ostream<char,std::char_traits<char>>(v22);
    std::ios::~ios<char,std::char_traits<char>>(v23);
    goto LABEL_22;
  }
  v10 = (_BYTE *)(v6 + 8LL * a4);
  v11 = v10[4];
  while ( 1 )
  {
    v12 = (_DWORD *)(v6 + 8LL * (int)a3);
    v13 = (_BYTE *)(v6 + 8LL * (int)v12[1]);
    if ( v13[4] == v11 && v13[5] == v10[5] && ((v13[6] ^ v10[6]) & 1) == 0 )
    {
      LODWORD(v24) = (2 * a3) | 1;
      HIDWORD(v24) = v24;
      *(_DWORD *)a2 = a3;
      v16 = v24;
      *(_BYTE *)(a2 + 12) = 0;
      goto LABEL_24;
    }
    if ( !*(_BYTE *)(a1 + 72) )
      goto LABEL_22;
    v14 = *v12 >> 4;
    v15 = (_BYTE *)(v6 + 8LL * v14);
    if ( (*v15 & 7) != 0 )
      break;
    a3 = v14;
  }
  if ( v15[4] != v11 || v15[5] != v10[5] || ((v15[6] ^ v10[6]) & 1) != 0 )
    goto LABEL_22;
  *(_BYTE *)(a2 + 12) = 0;
  LODWORD(v25) = 2 * a3;
  HIDWORD(v25) = 2 * a3;
  *(_DWORD *)a2 = a3;
  v16 = v25;
LABEL_24:
  *(_QWORD *)(a2 + 4) = v16;
  return a2;
}
