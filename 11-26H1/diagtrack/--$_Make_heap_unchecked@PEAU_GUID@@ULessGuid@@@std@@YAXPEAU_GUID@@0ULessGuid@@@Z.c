/*
 * XREFs of ??$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x1802F485C
 * Callers:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18011367C (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAU_GUID@@U1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z @ 0x1802F48E8 (--$_Pop_heap_hole_by_index@PEAU_GUID@@U1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z.c)
 */

_UNKNOWN **__fastcall std::_Make_heap_unchecked<_GUID *,LessGuid>(__int64 a1, __int64 a2, char a3)
{
  _UNKNOWN **result; // rax
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int128 *v8; // rdi
  int v9; // [rsp+20h] [rbp-28h]
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  v6 = (a2 - a1) >> 4;
  v7 = (a2 - a1) >> 5;
  if ( v7 > 0 )
  {
    v8 = (__int128 *)(a1 + 16 * v7);
    do
    {
      --v8;
      LOBYTE(v9) = a3;
      --v7;
      v10 = *v8;
      result = (_UNKNOWN **)std::_Pop_heap_hole_by_index<_GUID *,_GUID,LessGuid>(a1, v7, v6, &v10, v9);
    }
    while ( v7 > 0 );
  }
  return result;
}
