/*
 * XREFs of ?IsPatternSupported@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@QEAAJHPEA_N@Z @ 0x18049728C
 * Callers:
 *     ?DoMethod@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z @ 0x180496A00 (-DoMethod@-$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::IsPatternSupported(
        __int64 a1,
        __int64 a2,
        _BYTE *a3)
{
  unsigned int v4; // esi
  bool (__fastcall **v5)(struct DirectUI::Element *); // rbx
  __int64 v7; // r9
  unsigned int v8; // eax

  *a3 = 0;
  v4 = a2;
  v5 = &off_180630EA8;
  v7 = 2147500037LL;
  while ( (int)v7 < 0 )
  {
    if ( *(_DWORD *)*(v5 - 2) == v4 )
    {
      if ( *v5 )
        *a3 = (*v5)(*(struct DirectUI::Element **)(a1 + 8));
      v7 = 0LL;
    }
    v5 += 3;
    if ( (__int64)v5 >= (__int64)&off_180630EC0 )
    {
      if ( (int)v7 < 0 )
      {
        v8 = DirectUI::Schema::PatternFromPatternId(v4, a2, a3, v7);
        LODWORD(v7) = DirectUI::ElementProxy::IsPatternSupported(a1, v8, a3);
      }
      return (unsigned int)v7;
    }
  }
  return (unsigned int)v7;
}
