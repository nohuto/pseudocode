/*
 * XREFs of ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x1802017EC
 * Callers:
 *     ??$use_facet@V?$collate@_W@std@@@std@@YAAEBV?$collate@_W@0@AEBVlocale@0@@Z @ 0x180129548 (--$use_facet@V-$collate@_W@std@@@std@@YAAEBV-$collate@_W@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x180129658 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ_0 @ 0x1801FC68B (-_Xbad_alloc@std@@YAXXZ_0.c)
 */

void __fastcall std::_Facet_Register(struct std::_Facet_base *a1)
{
  _QWORD *v2; // rdx

  v2 = malloc(0x10uLL);
  if ( !v2 )
  {
    std::_Xbad_alloc();
    JUMPOUT(0x180201828LL);
  }
  *v2 = Block;
  v2[1] = a1;
  Block = v2;
}
