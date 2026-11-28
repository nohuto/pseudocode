/*
 * XREFs of re2::IsMatch @ 0x18020A870
 * Callers:
 *     ?Optimize@Prog@re2@@QEAAXXZ @ 0x18020BA30 (-Optimize@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::IsMatch(__int64 a1, _DWORD *a2)
{
  char result; // al

  while ( 2 )
  {
    switch ( *a2 & 7 )
    {
      case 0:
      case 1:
      case 2:
      case 4:
      case 7:
        result = 0;
        break;
      case 3:
      case 6:
        a2 = (_DWORD *)(*(_QWORD *)(a1 + 120) + 8 * ((unsigned __int64)(unsigned int)*a2 >> 4));
        continue;
      case 5:
        result = 1;
        break;
    }
    break;
  }
  return result;
}
