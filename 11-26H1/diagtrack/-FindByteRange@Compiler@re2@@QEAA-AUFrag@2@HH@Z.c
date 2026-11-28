/*
 * XREFs of ?FindByteRange@Compiler@re2@@QEAA?AUFrag@2@HH@Z @ 0x1802234C0
 * Callers:
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x180222600 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Compiler::FindByteRange(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v6; // rdx
  __int64 v7; // r10
  _BYTE *v8; // rcx
  _BYTE *v9; // r9
  char v10; // r11
  _DWORD *v11; // r10
  _BYTE *v12; // rcx
  unsigned int v13; // ecx
  __int64 v14; // r10
  unsigned __int64 v15; // rax
  LogMessage *v16; // rax
  _BYTE v18[248]; // [rsp+20h] [rbp-F8h] BYREF

  v6 = *(_QWORD *)(a1 + 88);
  v7 = v6 + 8LL * (int)a3;
  if ( (*(_DWORD *)v7 & 7) == 2 )
  {
    v8 = (_BYTE *)(v6 + 8LL * a4);
    if ( *(_BYTE *)(v7 + 4) == v8[4] && *(_BYTE *)(v7 + 5) == v8[5] && ((*(_BYTE *)(v7 + 6) ^ v8[6]) & 1) == 0 )
    {
      *(_BYTE *)(a2 + 12) = 0;
      *(_DWORD *)a2 = a3;
LABEL_21:
      v15 = 0LL;
      goto LABEL_22;
    }
LABEL_20:
    *(_BYTE *)(a2 + 12) = 0;
    *(_DWORD *)a2 = 0;
    goto LABEL_21;
  }
  if ( (*(_DWORD *)v7 & 7) != 0 )
  {
    v16 = LogMessage::LogMessage(
            (LogMessage *)v18,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\compile.cc",
            0x267u);
    std::operator<<<std::char_traits<char>>((__int64)v16 + 8, (__int64)"should never happen");
    LogMessage::~LogMessage((LogMessage *)v18);
    goto LABEL_20;
  }
  v9 = (_BYTE *)(v6 + 8LL * a4);
  v10 = v9[4];
  while ( 1 )
  {
    v11 = (_DWORD *)(v6 + 8LL * (int)a3);
    v12 = (_BYTE *)(v6 + 8LL * (int)v11[1]);
    if ( v12[4] == v10 && v12[5] == v9[5] && ((v9[6] ^ v12[6]) & 1) == 0 )
    {
      *(_DWORD *)a2 = a3;
      v15 = (2 * a3) | 1 | ((unsigned __int64)((2 * a3) | 1) << 32);
      *(_BYTE *)(a2 + 12) = 0;
      goto LABEL_22;
    }
    if ( !*(_BYTE *)(a1 + 72) )
      goto LABEL_20;
    v13 = *v11 >> 4;
    v14 = 8LL * v13;
    if ( (*(_BYTE *)(v6 + v14) & 7) != 0 )
      break;
    a3 = v13;
  }
  if ( *(_BYTE *)(v14 + v6 + 4) != v10
    || *(_BYTE *)(v6 + v14 + 5) != v9[5]
    || ((v9[6] ^ *(_BYTE *)(v6 + v14 + 6)) & 1) != 0 )
  {
    goto LABEL_20;
  }
  *(_BYTE *)(a2 + 12) = 0;
  *(_DWORD *)a2 = a3;
  v15 = (2 * a3) | ((unsigned __int64)(2 * a3) << 32);
LABEL_22:
  *(_QWORD *)(a2 + 4) = v15;
  return a2;
}
