/*
 * XREFs of std::_Sort_heap_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callers:
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     ??4?$com_ptr@UIApplicationView@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?release_ref@?$com_ptr@UIApplicationView@@@winrt@@AEAAXXZ
 *     std::_Pop_heap_hole_by_index_winrt::com_ptr_IApplicationView____winrt::com_ptr_IApplicationView___lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 */

// Hidden C++ exception states: #wind=1
signed __int64 __fastcall std::_Sort_heap_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        CWin32ApplicationView **a1,
        __int64 a2,
        char a3)
{
  signed __int64 result; // rax
  CWin32ApplicationView **v6; // r14
  __int64 v7; // rsi
  CWin32ApplicationView *v8; // rax
  __int64 v9; // [rsp+20h] [rbp-18h]
  CWin32ApplicationView *v10; // [rsp+40h] [rbp+8h] BYREF

  result = (a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( result >= 16 )
  {
    v6 = (CWin32ApplicationView **)(a2 - 8);
    v7 = 8LL - (_QWORD)a1;
    do
    {
      v8 = *v6;
      *v6 = 0LL;
      v10 = v8;
      winrt::com_ptr<IApplicationView>::operator=(v6, a1);
      LOBYTE(v9) = a3;
      std::_Pop_heap_hole_by_index_winrt::com_ptr_IApplicationView____winrt::com_ptr_IApplicationView___lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        (FILETIME)a1,
        0LL,
        v6 - a1,
        &v10,
        v9);
      winrt::com_ptr<IApplicationView>::release_ref(&v10);
      result = ((unsigned __int64)--v6 + v7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    while ( result >= 16 );
  }
  return result;
}
