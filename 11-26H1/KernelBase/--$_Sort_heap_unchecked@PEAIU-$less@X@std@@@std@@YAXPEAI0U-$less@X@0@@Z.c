/*
 * XREFs of ??$_Sort_heap_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0U?$less@X@0@@Z @ 0x180175DB0
 * Callers:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x18010B6EC (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAIIU?$less@X@std@@@std@@YAXPEAI_J1$$QEAIU?$less@X@0@@Z @ 0x1801759E0 (--$_Pop_heap_hole_by_index@PEAIIU-$less@X@std@@@std@@YAXPEAI_J1$$QEAIU-$less@X@0@@Z.c)
 */

__int64 __fastcall std::_Sort_heap_unchecked<unsigned int *,std::less<void>>(_DWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 i; // rax
  __int64 result; // rax
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  for ( i = a2; ; i = v2 )
  {
    result = i - (_QWORD)a1;
    if ( result < 8 )
      break;
    if ( (v2 - (__int64)a1) >> 2 >= 2 )
    {
      v5 = *(_DWORD *)(v2 - 4);
      *(_DWORD *)(v2 - 4) = *a1;
      std::_Pop_heap_hole_by_index<unsigned int *,unsigned int,std::less<void>>(
        (__int64)a1,
        0LL,
        (v2 - 4 - (__int64)a1) >> 2,
        &v5);
    }
    v2 -= 4LL;
  }
  return result;
}
