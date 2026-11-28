/*
 * XREFs of ??$_Make_heap_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0U?$less@X@0@@Z @ 0x1801707C0
 * Callers:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x180106C98 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAIIU?$less@X@std@@@std@@YAXPEAI_J1$$QEAIU?$less@X@0@@Z @ 0x180170C10 (--$_Pop_heap_hole_by_index@PEAIIU-$less@X@std@@@std@@YAXPEAI_J1$$QEAIU-$less@X@0@@Z.c)
 */

__int64 __fastcall std::_Make_heap_unchecked<unsigned int *,std::less<void>>(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rsi
  __int64 i; // rdi
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = (a2 - a1) >> 2;
  for ( i = (a2 - a1) >> 3;
        i > 0;
        result = std::_Pop_heap_hole_by_index<unsigned int *,unsigned int,std::less<void>>(a1, i, v4, &v8, v7) )
  {
    --i;
    LOBYTE(v7) = a3;
    v8 = *(_DWORD *)(a1 + 4 * i);
  }
  return result;
}
