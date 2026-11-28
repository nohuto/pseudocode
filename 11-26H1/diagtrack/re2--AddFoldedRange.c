/*
 * XREFs of re2::AddFoldedRange @ 0x18021C2D0
 * Callers:
 *     re2::AddFoldedRange @ 0x18021C2D0 (re2--AddFoldedRange.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18021C490 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x18021C520 (re2--AddUGroup.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802211E0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x180217620 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     re2::AddFoldedRange @ 0x18021C2D0 (re2--AddFoldedRange.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::AddFoldedRange(re2::CharClassBuilder *a1, int a2, int a3, int a4)
{
  int v6; // ebx
  LogMessage *v8; // rax
  int v9; // r11d
  unsigned int v10; // eax
  const char *v11; // r9
  unsigned int v12; // r8d
  int *v13; // rdi
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  _BYTE v18[240]; // [rsp+20h] [rbp-108h] BYREF

  v6 = a2;
  if ( a4 <= 10 )
  {
    if ( re2::CharClassBuilder::AddRange(a1, a2, a3) && v6 <= a3 )
    {
      v9 = re2::num_unicode_casefold;
      do
      {
        v10 = v9;
        v11 = "A";
        while ( (int)v10 > 0 )
        {
          v12 = v10 >> 1;
          v13 = (int *)&v11[12 * (v10 >> 1)];
          if ( *v13 > v6 )
          {
            v10 >>= 1;
          }
          else
          {
            if ( v6 <= v13[1] )
              goto LABEL_14;
            v11 += 12 * v12 + 12;
            v10 += -1 - v12;
          }
        }
        if ( v11 >= &re2::unicode_casefold[12 * v9] )
          break;
        v13 = (int *)v11;
LABEL_14:
        if ( !v13 )
          break;
        if ( v6 >= *v13 )
        {
          v14 = (unsigned int)a3;
          if ( v13[1] < a3 )
            v14 = (unsigned int)v13[1];
          v15 = v13[2];
          if ( v15 == -1 )
          {
            v16 = (unsigned int)(v6 - 1);
            if ( (v6 & 1) != 0 )
              v16 = (unsigned int)v6;
            if ( (int)v14 % 2 == 1 )
              v14 = (unsigned int)(v14 + 1);
          }
          else if ( v15 == 1 )
          {
            v16 = (unsigned int)(v6 - 1);
            if ( v6 % 2 != 1 )
              v16 = (unsigned int)v6;
            v17 = v14 + 1;
            if ( (v14 & 1) != 0 )
              v17 = v14;
            v14 = v17;
          }
          else
          {
            v16 = (unsigned int)(v15 + v6);
            v14 = (unsigned int)(v15 + v14);
          }
          re2::AddFoldedRange(a1, v16, v14, (unsigned int)(a4 + 1));
          v6 = v13[1] + 1;
          v9 = re2::num_unicode_casefold;
        }
        else
        {
          v6 = *v13;
        }
      }
      while ( v6 <= a3 );
    }
  }
  else
  {
    v8 = LogMessage::LogMessage(
           (LogMessage *)v18,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc",
           0x15Fu);
    std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"AddFoldedRange recurses too much.");
    LogMessage::~LogMessage((LogMessage *)v18);
  }
}
