/*
 * XREFs of ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z
 *     ?GetUIIDs@MonitorIDFinder@SnapAccessibilityHelpers@@QEBA?AV?$vector@IV?$allocator@I@std@@@std@@PEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??$_Partition_by_median_guess_unchecked@PEAIU?$less@X@std@@@std@@YA?AU?$pair@PEAIPEAI@0@PEAI0U?$less@X@0@@Z
 *     ??$_Pop_heap_hole_by_index@PEAIIU?$less@X@std@@@std@@YAXPEAI_J1$$QEAIU?$less@X@0@@Z
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z
 *     memmove_0
 */

void __fastcall std::_Sort_unchecked<unsigned int *,std::less<void>>(int *a1, int *a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  int *v8; // r14
  __int64 v9; // r9
  __int64 i; // rbp
  unsigned int *v11; // rsi
  int *j; // rbx
  unsigned int v13; // ebp
  _DWORD *v14; // rcx
  int *k; // rax
  __int64 v16; // [rsp+20h] [rbp-38h]
  int *v17; // [rsp+30h] [rbp-28h] BYREF
  int *v18; // [rsp+38h] [rbp-20h]
  unsigned int v19; // [rsp+60h] [rbp+8h] BYREF

  v4 = a4;
  while ( a2 - a1 > 32 )
  {
    if ( a3 <= 0 )
    {
      for ( i = ((char *)a2 - (char *)a1) >> 3;
            i > 0;
            std::_Pop_heap_hole_by_index<unsigned int *,unsigned int,std::less<void>>(
              (__int64)a1,
              i,
              a2 - a1,
              &v19,
              v16) )
      {
        --i;
        LOBYTE(v16) = v4;
        v19 = a1[i];
      }
      v11 = (unsigned int *)(a2 - 1);
      do
      {
        v19 = *v11;
        *v11 = *a1;
        LOBYTE(v16) = v4;
        std::_Pop_heap_hole_by_index<unsigned int *,unsigned int,std::less<void>>(
          (__int64)a1,
          0LL,
          ((char *)v11-- - (char *)a1) >> 2,
          &v19,
          v16);
      }
      while ( (__int64)(((unsigned __int64)v11 + 4LL - (_QWORD)a1) & 0xFFFFFFFFFFFFFFFCuLL) >= 8 );
      return;
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<unsigned int *,std::less<void>>(&v17, a1, a2, a4);
    v8 = v18;
    LOBYTE(v9) = v4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(((char *)v17 - (char *)a1) & 0xFFFFFFFFFFFFFFFCuLL) >= (__int64)(((char *)a2 - (char *)v18) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      std::_Sort_unchecked<unsigned int *,std::less<void>>(v18, a2, a3, v9);
      a2 = v17;
    }
    else
    {
      std::_Sort_unchecked<unsigned int *,std::less<void>>(a1, v17, a3, v9);
      a1 = v8;
    }
  }
  if ( a1 != a2 )
  {
    for ( j = a1 + 1; j != a2; ++j )
    {
      v13 = *j;
      v14 = j;
      if ( *j >= (unsigned int)*a1 )
      {
        for ( k = j; v13 < *--k; v14 = k )
        {
          *v14 = *k;
        }
        *v14 = v13;
      }
      else
      {
        memmove_0(a1 + 1, a1, (char *)j - (char *)a1);
        *a1 = v13;
      }
    }
  }
}
