/*
 * XREFs of ??$_Move_backward_unchecked@PEAU?$com_ptr@UIApplicationView@@@winrt@@PEAU12@@std@@YAPEAU?$com_ptr@UIApplicationView@@@winrt@@PEAU12@00@Z
 * Callers:
 *     std::_Insertion_sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     ??4?$com_ptr@UIApplicationView@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 */

CWin32ApplicationView **__fastcall std::_Move_backward_unchecked<winrt::com_ptr<IApplicationView> *,winrt::com_ptr<IApplicationView> *>(
        CWin32ApplicationView **a1,
        CWin32ApplicationView **a2,
        CWin32ApplicationView **a3)
{
  CWin32ApplicationView **i; // rdi

  for ( i = a2; i != a1; winrt::com_ptr<IApplicationView>::operator=(a3, i) )
  {
    --i;
    --a3;
  }
  return a3;
}
