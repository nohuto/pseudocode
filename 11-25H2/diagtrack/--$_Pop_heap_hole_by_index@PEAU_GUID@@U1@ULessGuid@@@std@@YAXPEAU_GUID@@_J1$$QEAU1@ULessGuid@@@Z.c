/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAU_GUID@@U1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z @ 0x1802D305C
 * Callers:
 *     ??$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x1802D2FD0 (--$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z.c)
 *     ??$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x1802D316C (--$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1801C5D6D (memcmp_0.c)
 */

void __fastcall std::_Pop_heap_hole_by_index<_GUID *,_GUID,LessGuid>(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  __int64 v4; // r13
  __int64 v7; // r14
  __int64 v9; // rdi
  __int64 i; // rcx
  __int64 v12; // rbx

  v4 = a3 - 1;
  v7 = (a3 - 1) >> 1;
  v9 = a2;
  for ( i = a2; i < v7; v9 = i )
  {
    i = 2 * i
      + (memcmp_0((const void *)(a1 + 16 * (2 * i + 2)), (const void *)(a1 + 16 * (2 * i + 2) - 16), 0x10uLL) >= 0)
      + 1LL;
    *(_OWORD *)(a1 + 16 * v9) = *(_OWORD *)(a1 + 16 * i);
  }
  if ( i == v7 && (a3 & 1) == 0 )
  {
    *(_OWORD *)(a1 + 16 * v9) = *(_OWORD *)(a1 + 16 * a3 - 16);
    v9 = v4;
  }
  if ( a2 < v9 )
  {
    do
    {
      v12 = (v9 - 1) >> 1;
      if ( memcmp_0((const void *)(a1 + 16 * v12), a4, 0x10uLL) >= 0 )
        break;
      *(_OWORD *)(a1 + 16 * v9) = *(_OWORD *)(a1 + 16 * ((v9 - 1) >> 1));
      v9 = (v9 - 1) >> 1;
    }
    while ( a2 < v12 );
  }
  *(_OWORD *)(a1 + 16 * v9) = *a4;
}
