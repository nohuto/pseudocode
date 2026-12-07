/*
 * XREFs of std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callers:
 *     ?GetSnappableWindowList@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AV?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@XZ
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     std::_Insertion_sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 *     std::_Make_heap_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 *     std::_Partition_by_median_guess_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 *     std::_Sort_heap_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 */

CWin32ApplicationView **__fastcall std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        CWin32ApplicationView **a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v8; // r9
  __int64 *v10; // [rsp+20h] [rbp-18h] BYREF
  CWin32ApplicationView **v11; // [rsp+28h] [rbp-10h]

  v4 = a4;
  while ( (__int64)(((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFF8uLL) > 256 )
  {
    if ( a3 <= 0 )
    {
      std::_Make_heap_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        (FILETIME)a1,
        (__int64)a2,
        v4);
      return (CWin32ApplicationView **)std::_Sort_heap_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
                                         a1,
                                         (__int64)a2,
                                         v4);
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
      &v10,
      (__int64 *)a1,
      a2,
      a4);
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v8) = v4;
    if ( (__int64)(((char *)v10 - (char *)a1) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)(((char *)a2 - (char *)v11) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        v11,
        a2,
        a3,
        v8);
      a2 = v10;
    }
    else
    {
      std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        a1,
        v10,
        a3,
        v8);
      a1 = v11;
    }
  }
  return std::_Insertion_sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
           a1,
           (CWin32ApplicationView **)a2);
}
