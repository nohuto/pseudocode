/*
 * XREFs of re2::IsMatch @ 0x1801A6BC0
 * Callers:
 *     ?Optimize@Prog@re2@@QEAAXXZ @ 0x1801A7960 (-Optimize@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::IsMatch(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  char result; // al

  v2 = *a2;
  while ( 2 )
  {
    switch ( v2 & 7 )
    {
      case 0u:
      case 1u:
      case 2u:
      case 4u:
      case 7u:
        result = 0;
        break;
      case 3u:
      case 6u:
        v2 = *(_DWORD *)(*(_QWORD *)(a1 + 120) + 8 * ((unsigned __int64)v2 >> 4));
        continue;
      case 5u:
        result = 1;
        break;
    }
    break;
  }
  return result;
}
