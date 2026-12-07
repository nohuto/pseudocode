/*
 * XREFs of ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z
 * Callees:
 *     ??$_Insertion_sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAPEAVString@Internal@Windows@@QEAV123@0U?$less@X@0@@Z
 *     ??$_Make_heap_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0U?$less@X@0@@Z
 *     ??$_Partition_by_median_guess_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0U?$less@X@0@@Z
 *     ??$_Pop_heap_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0U?$less@X@0@@Z
 *     ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 */

signed __int64 __fastcall std::_Sort_unchecked<Windows::Internal::String *,std::less<void>>(
        Windows::Internal::String *a1,
        Windows::Internal::String *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v5; // rbp
  signed __int64 result; // rax
  __int64 v9; // r9
  HSTRING *v10; // [rsp+20h] [rbp-18h] BYREF
  Windows::Internal::String *v11; // [rsp+28h] [rbp-10h]

  v4 = a4;
  v5 = a3;
  while ( 1 )
  {
    if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFF8uLL) <= 256 )
    {
      return (signed __int64)std::_Insertion_sort_unchecked<Windows::Internal::String *,std::less<void>>(a1, a2, a3);
    }
    if ( v5 <= 0 )
    {
      break;
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<Windows::Internal::String *,std::less<void>>(
      &v10,
      (HSTRING *)a1,
      (HSTRING *)a2,
      a4);
    v5 = (v5 >> 2) + (v5 >> 1);
    LOBYTE(v9) = v4;
    if ( (__int64)(((char *)v10 - (char *)a1) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((a2 - v11) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort_unchecked<Windows::Internal::String *,std::less<void>>(v11, a2, v5, v9);
      a2 = (Windows::Internal::String *)v10;
    }
    else
    {
      std::_Sort_unchecked<Windows::Internal::String *,std::less<void>>(a1, v10, v5, v9);
      a1 = v11;
    }
  }
  std::_Make_heap_unchecked<Windows::Internal::String *,std::less<void>>((__int64)a1, (__int64)a2, v4);
  do
  {
    std::_Pop_heap_unchecked<Windows::Internal::String *,std::less<void>>(a1, (__int64)a2, v4);
    a2 = (Windows::Internal::String *)((char *)a2 - 8);
    result = (a2 - a1) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  while ( result >= 16 );
  return result;
}
