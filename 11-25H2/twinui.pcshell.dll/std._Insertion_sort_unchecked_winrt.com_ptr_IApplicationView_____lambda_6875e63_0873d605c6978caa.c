/*
 * XREFs of std::_Insertion_sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callers:
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     ??$_Move_backward_unchecked@PEAU?$com_ptr@UIApplicationView@@@winrt@@PEAU12@@std@@YAPEAU?$com_ptr@UIApplicationView@@@winrt@@PEAU12@00@Z
 *     ?release_ref@?$com_ptr@UIApplicationView@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIApplicationView@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CWin32ApplicationView **__fastcall std::_Insertion_sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        CWin32ApplicationView **a1,
        CWin32ApplicationView **a2)
{
  CWin32ApplicationView **i; // rdi
  CWin32ApplicationView **j; // r15
  CWin32ApplicationView *v7; // rbx
  CWin32ApplicationView **v8; // r14
  CWin32ApplicationView *v9; // r13
  CWin32ApplicationView *v10; // rax
  CWin32ApplicationView *v11[2]; // [rsp+20h] [rbp-10h] BYREF
  FILETIME FileTime2; // [rsp+70h] [rbp+40h] BYREF
  FILETIME FileTime1; // [rsp+78h] [rbp+48h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 1; ; ++i )
    {
      if ( i == a2 )
      {
        return a2;
      }
      v8 = i;
      v9 = *i;
      *i = 0LL;
      v7 = v9;
      v11[0] = v9;
      FileTime1 = 0LL;
      FileTime2 = 0LL;
      if ( (*(int (__fastcall **)(CWin32ApplicationView *, FILETIME *))(*(_QWORD *)v9 + 480LL))(v9, &FileTime1) < 0
        || (*(int (__fastcall **)(CWin32ApplicationView *, FILETIME *))(*(_QWORD *)*a1 + 480LL))(*a1, &FileTime2) < 0
        || CompareFileTime(&FileTime1, &FileTime2) == 1 )
      {
        std::_Move_backward_unchecked<winrt::com_ptr<IApplicationView> *,winrt::com_ptr<IApplicationView> *>(
          a1,
          i,
          i + 1);
        if ( a1 != v11 )
        {
          winrt::com_ptr<IApplicationView>::release_ref(a1);
          *a1 = v9;
          goto LABEL_9;
        }
      }
      else
      {
        for ( j = i; ; v8 = j )
        {
          --j;
          FileTime1 = 0LL;
          FileTime2 = 0LL;
          if ( (*(int (__fastcall **)(CWin32ApplicationView *, FILETIME *))(*(_QWORD *)v9 + 480LL))(v9, &FileTime1) >= 0
            && (*(int (__fastcall **)(CWin32ApplicationView *, FILETIME *))(*(_QWORD *)*j + 480LL))(*j, &FileTime2) >= 0
            && CompareFileTime(&FileTime1, &FileTime2) != 1 )
          {
            break;
          }
          if ( v8 != j )
          {
            winrt::com_ptr<IApplicationView>::release_ref(v8);
            v10 = *j;
            *j = 0LL;
            *v8 = v10;
          }
        }
        if ( v8 != v11 )
        {
          winrt::com_ptr<IApplicationView>::release_ref(v8);
          *v8 = v9;
LABEL_9:
          v7 = 0LL;
          v11[0] = 0LL;
        }
      }
      if ( v7 )
      {
        winrt::com_ptr<IApplicationView>::unconditional_release_ref(v11);
      }
    }
  }
  return a2;
}
