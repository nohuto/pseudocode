/*
 * XREFs of ?ReevaluateTabItems@AppViewDataSourceAdapter@@UEAAXW4ReevaluateTabOption@@@Z
 * Callers:
 *     ?ReevaluateItems@CachedDataSource@@QEAAXXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace@AEBV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@?$_Tree@V?$_Tset_traits@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@U?$less@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@V?$allocator@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAX@std@@_N@1@AEBV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAX@std@@@1@PEAU?$_Tree_node@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAX@1@@Z
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@U?$less@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@V?$allocator@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@std@@_N@1@AEBV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@PEAX@2@PEAU32@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InitializeAppViewItems@AppViewDataSourceAdapter@@AEAAXXZ
 *     ?RemoveItemForView@AppViewDataSourceAdapterBase@@IEAAXPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
void __fastcall AppViewDataSourceAdapter::ReevaluateTabItems(__int64 a1, int a2)
{
  _QWORD *v4; // rax
  __int64 (__fastcall ***v5)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  struct IApplicationView *v6; // rdx
  HWND WindowForView; // rax
  HWND PropW; // r12
  __int64 v9; // rcx
  _QWORD *m; // rax
  _QWORD *i; // rdi
  __int64 v12; // rbx
  const char *v13; // r9
  _QWORD *j; // rbx
  __int64 (__fastcall ***v15)(CWin32ApplicationView *, struct _GUID *, void **); // r14
  __int64 v16; // rcx
  _QWORD *k; // rax
  __int64 v18; // rax
  __int64 ii; // rcx
  __int64 n; // rax
  __int128 v21; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v22[16]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v23[56]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 (__fastcall ***v25)(CWin32ApplicationView *, struct _GUID *, void **); // [rsp+90h] [rbp+18h] BYREF
  __int64 (__fastcall ***v26)(CWin32ApplicationView *, struct _GUID *, void **); // [rsp+98h] [rbp+20h] BYREF

  try
  {
    v21 = 0LL;
    v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(40LL);
    *v4 = v4;
    v4[1] = v4;
    v4[2] = v4;
    *((_WORD *)v4 + 12) = 257;
    *(_QWORD *)&v21 = v4;
    for ( i = **(_QWORD ***)(a1 - 32); i != *(_QWORD **)(a1 - 32); i = m )
    {
      v5 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))i[4];
      v25 = v5;
      if ( v5 )
      {
        ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v5)[1])(v5);
      }
      WindowForView = ApplicationViewHelpers::GetWindowForView(v5, v6);
      PropW = (HWND)GetPropW(WindowForView, (LPCWSTR)0xA920);
      if ( PropW )
      {
        std::_Tree<std::_Tset_traits<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>,std::less<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>>,std::allocator<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>>,0>>::_Emplace<wil::com_ptr_t<IApplicationView,wil::err_exception_policy> const &>(
          (__int64 *)&v21,
          (__int64)v22,
          (__int64 *)&v25);
        if ( !a2 )
        {
          for ( j = **(_QWORD ***)(a1 - 32); !*((_BYTE *)j + 25); j = k )
          {
            v15 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))j[4];
            v26 = v15;
            if ( v15 )
            {
              ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v15)[1])(v15);
            }
            if ( PropW == ApplicationViewHelpers::GetWindowForView(v15, v6) )
            {
              std::_Tree<std::_Tset_traits<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>,std::less<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>>,std::allocator<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>>,0>>::insert<0,0>(
                (__int64 *)&v21,
                (__int64)v23,
                (__int64 *)&v26);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
              break;
            }
            if ( v15 )
            {
              ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v15)[2])(v15);
            }
            v16 = j[2];
            if ( *(_BYTE *)(v16 + 25) )
            {
              for ( k = (_QWORD *)j[1]; !*((_BYTE *)k + 25) && j == (_QWORD *)k[2]; k = (_QWORD *)k[1] )
              {
                j = k;
              }
            }
            else
            {
              k = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Win32AppInfo>>>>::_Min((_QWORD *)v16);
            }
          }
        }
        v5 = v25;
      }
      if ( v5 )
      {
        ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v5)[2])(v5);
      }
      v9 = i[2];
      if ( *(_BYTE *)(v9 + 25) )
      {
        for ( m = (_QWORD *)i[1]; !*((_BYTE *)m + 25) && i == (_QWORD *)m[2]; m = (_QWORD *)m[1] )
        {
          i = m;
        }
      }
      else
      {
        m = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Win32AppInfo>>>>::_Min((_QWORD *)v9);
      }
    }
    v12 = *(_QWORD *)v21;
    while ( 1 )
    {
      v25 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v12;
      if ( v12 == (_QWORD)v21 )
      {
        break;
      }
      AppViewDataSourceAdapterBase::RemoveItemForView(
        (AppViewDataSourceAdapterBase *)(a1 - 144),
        *(struct IApplicationView **)(v12 + 32));
      v18 = *(_QWORD *)(v12 + 16);
      if ( *(_BYTE *)(v18 + 25) )
      {
        for ( n = *(_QWORD *)(v12 + 8); !*(_BYTE *)(n + 25) && v12 == *(_QWORD *)(n + 16); n = *(_QWORD *)(n + 8) )
        {
          v12 = n;
        }
        v12 = n;
      }
      else
      {
        v12 = *(_QWORD *)(v12 + 16);
        for ( ii = *(_QWORD *)v18; !*(_BYTE *)(ii + 25); ii = *(_QWORD *)ii )
        {
          v12 = ii;
        }
      }
    }
    AppViewDataSourceAdapter::InitializeAppViewItems((AppViewDataSourceAdapter *)(a1 - 152));
    std::_Tree_val<std::_Tree_simple_types<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>>>::_Erase_tree<std::allocator<std::_Tree_node<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>,void *>>>(
      (__int64)&v21,
      (__int64)&v21,
      *(_QWORD *)(v21 + 8));
    std::_Deallocate<16,0>((void *)v21, (const struct std::nothrow_t *)0x28);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x11F,
      (unsigned int)"pcshell\\twinui\\appviewdatasource\\lib\\appviewdatasourceadapter.cpp",
      v13);
  }
}
