/*
 * XREFs of ?ShouldMaximizeOnSmallScreenDevice@@YA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?ShouldMaximizeViewByDefault@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldMaximizeWindow@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??D?$fast_iterator@U?$IVectorView@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@2@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CanMaximizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FindAll@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
char __fastcall ShouldMaximizeOnSmallScreenDevice(
        __int64 (__fastcall ***this)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v5; // di
  int v6; // esi
  __int64 (__fastcall **v7)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  struct IApplicationView *v8; // rdx
  __int64 v9; // rax
  int v11; // r15d
  signed int v12; // eax
  __int64 (__fastcall *v13)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  winrt::hstring *v14; // rax
  const unsigned __int16 *v15; // rax
  char v16; // bl
  HWND WindowForView; // rbx
  HWND v18; // rdx
  char v19; // bl
  int (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-49h] BYREF
  __int64 *v21; // [rsp+28h] [rbp-41h] BYREF
  RTL_SRWLOCK v22; // [rsp+30h] [rbp-39h] BYREF
  __int64 v23; // [rsp+38h] [rbp-31h] BYREF
  volatile signed __int32 *v24; // [rsp+40h] [rbp-29h] BYREF
  __int64 *v25; // [rsp+48h] [rbp-21h] BYREF
  int v26; // [rsp+50h] [rbp-19h]
  unsigned int v27; // [rsp+58h] [rbp-11h] BYREF
  __int128 v28; // [rsp+60h] [rbp-9h]
  _BYTE v29[80]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v31; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned int v33; // [rsp+E0h] [rbp+77h] BYREF
  int v34; // [rsp+E8h] [rbp+7Fh]

  v5 = 0;
  v6 = 0;
  v34 = 0;
  if ( !this )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      96LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      a4);
  }
  v7 = *this;
  v21 = 0LL;
  if ( ((int (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), GUID *, __int64 **, const char *))*v7)(
         this,
         &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
         &v21,
         a4) >= 0 )
  {
    v20 = 0LL;
    v9 = *v21;
    v20 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v9 + 24))(v21, &v20) >= 0 )
    {
      v32 = 0LL;
      if ( (**v20)(v20, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v32) >= 0 )
      {
        v31 = 0;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 56LL))(v32, &v31) >= 0 )
        {
          if ( v31 )
          {
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
            return 0;
          }
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
    }
    v33 = 33;
    winrt::param::hstring::hstring((winrt::param::hstring *)v29, L"com.microsoft.windows.dontmaximizeonsmallscreen");
    winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::FindAll(
      (const struct winrt::param::hstring *)&v23,
      (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v29,
      &v33);
    v25 = &v23;
    v11 = 0;
    v26 = 0;
    v31 = 0;
    v27 = 0;
    v28 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 56LL))(v23, &v31);
    winrt::check_hresult((signed int *)&v32, v12, &v27);
    while ( v11 != v31 )
    {
      winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>>::operator*(
        (__int64)&v25,
        (winrt *)&v22);
      LODWORD(v32) = 0;
      v13 = (*this)[19];
      v14 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                                &v22,
                                &v24);
      v6 |= 1u;
      v34 = v6;
      v15 = winrt::hstring::c_str(v14);
      if ( (int)v13((CWin32ApplicationView *)this, (struct _GUID *)v15, (void **)&v32) < 0 || (v16 = 1, !(_DWORD)v32) )
      {
        v16 = 0;
      }
      if ( (v6 & 1) != 0 )
      {
        v6 &= ~1u;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
      if ( v16 )
      {
        goto LABEL_19;
      }
      v26 = ++v11;
    }
    v5 = 1;
LABEL_19:
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
    goto LABEL_21;
  }
  WindowForView = ApplicationViewHelpers::GetWindowForView(this, v8);
  if ( !ApplicationViewHelpers::CanMaximizeWindow((ApplicationViewHelpers *)WindowForView, v18) )
  {
LABEL_21:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
    return v5;
  }
  v19 = GetPropW(WindowForView, L"DontMaximizeOnSmallScreen") != HANDLE_FLAG_INHERIT;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
  return v19;
}
