/*
 * XREFs of ??4?$com_ptr@UIApplicationView@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 * Callers:
 *     ??$_Move_backward_unchecked@PEAU?$com_ptr@UIApplicationView@@@winrt@@PEAU12@@std@@YAPEAU?$com_ptr@UIApplicationView@@@winrt@@PEAU12@00@Z
 *     std::_Pop_heap_hole_by_index_winrt::com_ptr_IApplicationView____winrt::com_ptr_IApplicationView___lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 *     std::_Sort_heap_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     ?release_ref@?$com_ptr@UIApplicationView@@@winrt@@AEAAXXZ
 */

CWin32ApplicationView **__fastcall winrt::com_ptr<IApplicationView>::operator=(
        CWin32ApplicationView **a1,
        CWin32ApplicationView **a2)
{
  CWin32ApplicationView *v4; // rax

  if ( a1 != a2 )
  {
    winrt::com_ptr<IApplicationView>::release_ref(a1);
    v4 = *a2;
    *a2 = 0LL;
    *a1 = v4;
  }
  return a1;
}
