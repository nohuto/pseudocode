/*
 * XREFs of ?CreatePatternProvider@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x180496808
 * Callers:
 *     ?GetPatternProvider@?$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvider@DirectUI@@@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x180496E10 (-GetPatternProvider@-$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProx.c)
 * Callees:
 *     ?Create@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180496710 (-Create@-$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::CreatePatternProvider(
        unsigned int a1,
        __int64 a2,
        _QWORD *a3)
{
  int v4; // ebx
  _UNKNOWN **v5; // rdx
  int v8; // r11d
  _DWORD **v9; // r10
  unsigned int v10; // r9d
  __int64 (__fastcall *v11)(__int64, _QWORD *, _QWORD *, __int64); // rax
  unsigned int v12; // eax

  *a3 = 0LL;
  v4 = 0;
  v5 = &off_180630E98;
  v8 = -2147467259;
  v9 = (_DWORD **)&off_180630E98;
  v10 = 1;
  while ( (__int64)v9 < (__int64)&DirectUI::ClassInfo<IndividualConflictTileElement,DirectUI::Element,DirectUI::StandardCreator<IndividualConflictTileElement>>::`vftable' )
  {
    if ( **v9 == a1 )
    {
      v11 = (__int64 (__fastcall *)(__int64, _QWORD *, _QWORD *, __int64))*(&funcs_180496871 + 3 * v4);
      if ( !v11 )
        return v10;
      v8 = v11(a2, a3, a3, 1LL);
      break;
    }
    ++v4;
    v9 += 3;
  }
  v10 = v8;
  if ( v8 < 0 )
  {
    v12 = DirectUI::Schema::PatternFromPatternId(a1, v5, a3, (unsigned int)v8);
    return (unsigned int)DirectUI::Schema::CreatePatternProvider(v12, a2, a3);
  }
  return v10;
}
