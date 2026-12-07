/*
 * XREFs of ?UpdateView@Win32ProcessInfo@@QEAAXPEAUHWND__@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ?UpdateView@Win32AppInfo@@QEAAXIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callees:
 *     ??$_Emplace@AEAPEAUHWND__@@AEAV?$shared_ptr@VWin32AppViewInfo@@@std@@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$shared_ptr@VWin32AppViewInfo@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppViewInfo@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppViewInfo@@@std@@@std@@PEAX@std@@_N@1@AEAPEAUHWND__@@AEAV?$shared_ptr@VWin32AppViewInfo@@@1@@Z
 *     ??$_Find_lower_bound@PEAUHWND__@@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UExeData@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UExeData@@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UExeData@@@std@@PEAX@std@@@1@AEBQEAUHWND__@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall Win32ProcessInfo::UpdateView(__int64 *a1, __int64 a2, int a3)
{
  unsigned __int64 v5; // r10
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-30h]
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]
  _DWORD *v10; // [rsp+60h] [rbp+8h]
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = a2;
  std::_Tree<std::_Tmap_traits<HWND__ *,ExeData,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,ExeData>>,0>>::_Find_lower_bound<HWND__ *>(
    a1,
    v8,
    &v11);
  if ( *(_BYTE *)(v9 + 25) || v5 < *(_QWORD *)(v9 + 32) || v9 == *a1 )
  {
    v10 = operator new(24LL);
    *(_OWORD *)v10 = 0LL;
    v10[2] = 1;
    v10[3] = 1;
    *(_QWORD *)v10 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootConnectingState>::`vftable';
    v10[4] = a3;
    std::_Tree<std::_Tmap_traits<HWND__ *,std::shared_ptr<Win32AppViewInfo>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::shared_ptr<Win32AppViewInfo>>>,0>>::_Emplace<HWND__ * &,std::shared_ptr<Win32AppViewInfo> &>(
      a1,
      (__int64)v8,
      &v11,
      (__int64)&v6,
      (__int64)(v10 + 4),
      (__int64)v10);
    if ( v7 )
    {
      std::_Ref_count_base::_Decref(v7);
    }
  }
  else
  {
    **(_DWORD **)(v9 + 40) = a3;
  }
}
