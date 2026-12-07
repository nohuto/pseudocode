/*
 * XREFs of ?IsPatternSupported@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@QEAAJHPEA_N@Z
 * Callers:
 *     ?DoMethod@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::IsPatternSupported(
        __int64 a1,
        unsigned int a2,
        _BYTE *a3)
{
  bool (__fastcall **v5)(struct DirectUI::Element *); // rbx
  int v7; // r9d
  unsigned int v8; // eax

  *a3 = 0;
  v5 = &off_180630EA8;
  v7 = -2147467259;
  while ( v7 < 0 )
  {
    if ( *(_DWORD *)*(v5 - 2) == a2 )
    {
      if ( *v5 )
      {
        *a3 = (*v5)(*(struct DirectUI::Element **)(a1 + 8));
      }
      v7 = 0;
    }
    v5 += 3;
    if ( (__int64)v5 >= (__int64)&off_180630EC0 )
    {
      if ( v7 < 0 )
      {
        v8 = DirectUI::Schema::PatternFromPatternId(a2);
        return (unsigned int)DirectUI::ElementProxy::IsPatternSupported(a1, v8, (__int64)a3);
      }
      return (unsigned int)v7;
    }
  }
  return (unsigned int)v7;
}
