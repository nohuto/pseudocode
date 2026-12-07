/*
 * XREFs of ?imbue@?$basic_filebuf@DU?$char_traits@D@std@@@std@@MEAAXAEBVlocale@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$use_facet@V?$codecvt@DDU_Mbstatet@@@std@@@std@@YAAEBV?$codecvt@DDU_Mbstatet@@@0@AEBVlocale@0@@Z
 *     ?_Initcvt@?$basic_filebuf@DU?$char_traits@D@std@@@std@@IEAAXAEBV?$codecvt@DDU_Mbstatet@@@2@@Z
 */

__int64 __fastcall std::filebuf::imbue(__int64 a1, std::locale *a2)
{
  struct std::_Facet_base *v3; // rax

  v3 = std::use_facet<std::codecvt<char,char,_Mbstatet>>(a2);
  return std::filebuf::_Initcvt(a1, (__int64)v3);
}
