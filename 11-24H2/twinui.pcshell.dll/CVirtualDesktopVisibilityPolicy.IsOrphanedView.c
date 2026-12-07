/*
 * XREFs of ?IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall CVirtualDesktopVisibilityPolicy::IsOrphanedView(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktopCollection *a3)
{
  char v5; // di
  __int64 (__fastcall *v6)(CWin32ApplicationView *, int *); // rax
  int ShowInSwitchers; // eax
  int v8; // eax
  int v9; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  int (__fastcall *v14)(struct IVirtualDesktopCollection *, __int128 *, __int64 *); // rbx
  int v15; // [rsp+20h] [rbp-30h] BYREF
  int v16; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v17; // [rsp+28h] [rbp-28h] BYREF
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v18 = 0LL;
  v5 = 0;
  v15 = 0;
  v16 = 0;
  v6 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(*(_QWORD *)a2 + 216LL);
  if ( v6 == CWin32ApplicationView::GetShowInSwitchers )
  {
    ShowInSwitchers = CWin32ApplicationView::GetShowInSwitchers(a2, &v15);
  }
  else
  {
    ShowInSwitchers = v6(a2, &v15);
  }
  if ( ShowInSwitchers >= 0 )
  {
    if ( !v15 )
    {
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      249LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)ShowInSwitchers);
  }
  v8 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 336LL))(a2, &v16);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      250LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_10;
  }
  if ( v16 )
  {
    return 0;
  }
LABEL_10:
  v9 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)a2 + 200LL))(a2, &v18);
  if ( v9 >= 0 )
  {
    v17 = 0LL;
    v11 = v18 - 0x4CF966F2C2DDEA68LL;
    if ( (_QWORD)v18 == 0x4CF966F2C2DDEA68LL )
    {
      v11 = *((_QWORD *)&v18 + 1) + 0x534404FF02E49B7ELL;
    }
    if ( v11 )
    {
      v12 = v18 - 0x4AB24DE3BB64D5B7LL;
      if ( (_QWORD)v18 == 0x4AB24DE3BB64D5B7LL )
      {
        v12 = *((_QWORD *)&v18 + 1) + 0x235851FE89248358LL;
      }
      if ( v12 )
      {
        v13 = v18 - 0x45D551C0B4620C71LL;
        if ( (_QWORD)v18 == 0x45D551C0B4620C71LL )
        {
          v13 = *((_QWORD *)&v18 + 1) + 0xC8183C556F22755LL;
        }
        if ( v13 )
        {
          v14 = *(int (__fastcall **)(struct IVirtualDesktopCollection *, __int128 *, __int64 *))(*(_QWORD *)a3 + 88LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          if ( v14(a3, &v18, &v17) < 0 )
          {
            v5 = 1;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    return v5;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      255LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v9);
    return 1;
  }
}
