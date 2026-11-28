/*
 * XREFs of re2::AddFoldedRange @ 0x1801B84F0
 * Callers:
 *     re2::AddFoldedRange @ 0x1801B84F0 (re2--AddFoldedRange.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x1801B8700 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x1801B8790 (re2--AddUGroup.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BD390 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1801B3D40 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     re2::AddFoldedRange @ 0x1801B84F0 (re2--AddFoldedRange.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::AddFoldedRange(re2::CharClassBuilder *a1, int a2, int a3, int a4)
{
  int v6; // ebx
  LogMessage *v8; // rax
  int v9; // eax
  int v10; // r11d
  unsigned int v11; // edx
  const char *v12; // r9
  unsigned int v13; // r8d
  const char *v14; // rdi
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // eax
  _BYTE v20[8]; // [rsp+20h] [rbp-108h] BYREF
  __int64 v21; // [rsp+28h] [rbp-100h]
  __int64 v22; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v23[120]; // [rsp+38h] [rbp-F0h] BYREF
  _BYTE v24[96]; // [rsp+B0h] [rbp-78h] BYREF

  v6 = a2;
  if ( a4 <= 10 )
  {
    LOBYTE(v9) = re2::CharClassBuilder::AddRange(a1, a2, a3);
    if ( (_BYTE)v9 && v6 <= a3 )
    {
      v10 = re2::num_unicode_casefold;
      do
      {
        v11 = v10;
        v12 = "A";
        while ( (int)v11 > 0 )
        {
          v13 = v11 >> 1;
          v14 = &v12[12 * (v11 >> 1)];
          v9 = *(_DWORD *)v14;
          if ( v6 < *(_DWORD *)v14 )
            goto LABEL_12;
          if ( v6 <= *((_DWORD *)v14 + 1) )
            goto LABEL_17;
          if ( v6 >= v9 )
          {
            v12 += 12 * v13 + 12;
            LOBYTE(v9) = -1 - v13;
            v11 += -1 - v13;
          }
          else
          {
LABEL_12:
            v11 >>= 1;
          }
        }
        if ( v12 >= &re2::unicode_casefold[12 * v10] )
          break;
        v14 = v12;
LABEL_17:
        if ( !v14 )
          break;
        v9 = *(_DWORD *)v14;
        if ( v6 >= *(_DWORD *)v14 )
        {
          v15 = (unsigned int)a3;
          if ( *((_DWORD *)v14 + 1) < a3 )
            v15 = *((unsigned int *)v14 + 1);
          v16 = *((_DWORD *)v14 + 2);
          if ( v16 == -1 )
          {
            v17 = (unsigned int)(v6 - 1);
            if ( (v6 & 1) != 0 )
              v17 = (unsigned int)v6;
            if ( (int)v15 % 2 == 1 )
              v15 = (unsigned int)(v15 + 1);
          }
          else if ( v16 == 1 )
          {
            v17 = (unsigned int)(v6 - 1);
            if ( v6 % 2 != 1 )
              v17 = (unsigned int)v6;
            v18 = v15 + 1;
            if ( (v15 & 1) != 0 )
              v18 = v15;
            v15 = v18;
          }
          else
          {
            v17 = (unsigned int)(v16 + v6);
            v15 = (unsigned int)(v16 + v15);
          }
          LOBYTE(v9) = re2::AddFoldedRange(a1, v17, v15, (unsigned int)(a4 + 1));
          v6 = *((_DWORD *)v14 + 1) + 1;
          v10 = re2::num_unicode_casefold;
        }
        else
        {
          v6 = *(_DWORD *)v14;
        }
      }
      while ( v6 <= a3 );
    }
  }
  else
  {
    v8 = LogMessage::LogMessage(
           (LogMessage *)v20,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc",
           0x15Fu);
    std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"AddFoldedRange recurses too much.");
    if ( !v20[0] )
      LogMessage::Flush((LogMessage *)v20);
    *(__int64 *)((char *)&v21 + *(int *)(v21 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v20[*(int *)(v21 + 4) + 4] = *(_DWORD *)(v21 + 4) - 136;
    std::stringbuf::~stringbuf(&v22);
    std::ostream::~ostream<char,std::char_traits<char>>(v23);
    LOBYTE(v9) = std::ios::~ios<char,std::char_traits<char>>(v24);
  }
  return v9;
}
