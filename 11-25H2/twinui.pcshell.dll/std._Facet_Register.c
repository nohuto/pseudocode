/*
 * XREFs of ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z
 * Callers:
 *     ??$use_facet@V?$codecvt@DDU_Mbstatet@@@std@@@std@@YAAEBV?$codecvt@DDU_Mbstatet@@@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

void __fastcall std::_Facet_Register(struct std::_Facet_base *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(16LL);
  if ( v2 )
  {
    *v2 = qword_18095A490;
    v2[1] = a1;
  }
  qword_18095A490 = v2;
}
