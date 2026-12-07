/*
 * XREFs of _lambda_6853a53403c5e70a089bec5311ff3126_::operator()
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_6853a53403c5e70a089bec5311ff3126___::RunTask
 * Callees:
 *     ??$convert_from_abi@UIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@winrt@@@wil@@YA?AUIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_6853a53403c5e70a089bec5311ff3126_::operator()(HWND *a1, __int64 *a2)
{
  __int64 v3; // rax
  int (*v4)(void); // rax
  const char *v5; // r9
  int v6; // eax
  signed int v7; // eax
  __int64 v8; // r8
  int v9; // [rsp+20h] [rbp-78h]
  int v10; // [rsp+30h] [rbp-68h] BYREF
  struct IUnknown *v11; // [rsp+38h] [rbp-60h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-58h] BYREF
  float v13[4]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+60h] [rbp-38h] BYREF
  __int128 v15; // [rsp+68h] [rbp-30h]
  tagRECT pvAttribute; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = *a2;
  v11 = 0LL;
  v4 = *(int (**)(void))(v3 + 40);
  try
  {
    if ( v4() >= 0 )
    {
      v10 = 0;
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v11->lpVtbl[1].AddRef)(v11, &v10);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          135LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
          (const char *)(unsigned int)v6,
          v9);
      }
      if ( !v10 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
        return;
      }
      wil::convert_from_abi<winrt::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistHost>((winrt *)v12, v11);
      pvAttribute = 0LL;
      if ( DwmGetWindowAttribute(*a1, 9u, &pvAttribute, 0x10u) < 0 )
      {
        GetWindowRect(*a1, &pvAttribute);
      }
      v13[0] = (float)pvAttribute.left;
      v13[1] = (float)pvAttribute.top;
      v13[2] = (float)(pvAttribute.right - pvAttribute.left);
      v13[3] = (float)(pvAttribute.bottom - pvAttribute.top);
      v14 = 0;
      v15 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, HWND, float *))(*(_QWORD *)v12[0] + 72LL))(v12[0], *a1, v13);
      if ( v7 < 0 )
      {
        winrt::throw_hresult(v7, &v14, v8);
      }
      if ( v12[0] )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v12);
      }
    }
    if ( v11 )
    {
      ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x99,
      (unsigned int)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
      v5);
  }
}
