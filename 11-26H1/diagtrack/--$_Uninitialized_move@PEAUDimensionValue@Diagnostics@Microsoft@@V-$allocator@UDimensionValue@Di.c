/*
 * XREFs of ??$_Uninitialized_move@PEAUDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18016097C
 * Callers:
 *     ??$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18015AB40 (--$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@-$vector@UDimensionValue@Diagnost.c)
 * Callees:
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 */

_DWORD *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::DimensionValue *>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  char *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r10
  __int64 v12; // r11

  if ( a1 != a2 )
  {
    v4 = a1 + 16;
    v5 = (char *)a3 - a1;
    do
    {
      *a3 = *(_DWORD *)(v4 - 16);
      v6 = *(_QWORD *)(v4 + 8);
      *(_QWORD *)(v4 + 8) = 0LL;
      v7 = *(_QWORD *)v4;
      *(_QWORD *)v4 = 0LL;
      v8 = *(_QWORD *)(v4 - 8);
      *(_QWORD *)(v4 - 8) = 0LL;
      *(_QWORD *)&v5[v4] = v7;
      *(_QWORD *)&v5[v4 + 8] = v6;
      v9 = &v5[v4 + 24];
      *(_QWORD *)&v5[v4 - 8] = v8;
      *(_DWORD *)&v5[v4 + 16] = *(_DWORD *)(v4 + 16);
      *(_OWORD *)v9 = 0LL;
      *(_QWORD *)&v5[v4 + 40] = 0LL;
      *(_QWORD *)&v5[v4 + 48] = 0LL;
      std::wstring::_Take_contents(v9, v4 + 24);
      v4 = v10 + 72;
      a3 = (_DWORD *)(v11 + 72);
    }
    while ( v4 - 16 != v12 );
  }
  return a3;
}
