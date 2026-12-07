/*
 * XREFs of ?LoadShellLauncherConfiguration@KioskPositioner@@AEBA?AV?$optional@UKioskPositionerConfiguration@KioskPositioner@@@std@@XZ
 * Callers:
 *     ?RuntimeClassInitialize@KioskPositioner@@QEAAJXZ
 * Callees:
 *     ??$ActivateInstance@UIShellLauncherManager@ShellLauncher@Shell@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIShellLauncherManager@ShellLauncher@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0Win32PrimaryAppProxy@@QEAA@PEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VGamingPostureWeeklyTelemetry@@U?$default_delete@VGamingPostureWeeklyTelemetry@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall KioskPositioner::LoadShellLauncherConfiguration(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // eax
  int v5; // eax
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING *); // rdi
  HSTRING *v8; // rax
  int v9; // eax
  unsigned __int16 *StringRawBuffer; // rdi
  Win32PrimaryAppProxy *v11; // rbx
  int v12; // eax
  bool v13; // al
  int v15; // [rsp+20h] [rbp-30h]
  HSTRING string; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v17; // [rsp+30h] [rbp-20h] BYREF
  Win32PrimaryAppProxy *v18; // [rsp+38h] [rbp-18h]
  Win32PrimaryAppProxy *v19; // [rsp+40h] [rbp-10h] BYREF
  bool v20; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v22; // [rsp+80h] [rbp+30h] BYREF
  int v23; // [rsp+90h] [rbp+40h] BYREF
  __int64 v24; // [rsp+98h] [rbp+48h] BYREF

  v22 = a1;
  if ( IsShellLauncherEnabledForCurrentUser(a1) )
  {
    v19 = 0LL;
    v20 = 0;
    wil::ActivateInstance<Windows::Internal::Shell::ShellLauncher::IShellLauncherManager>(&v17);
    v24 = 0LL;
    v3 = *v17;
    v24 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v3 + 48))(v17, 0LL, &v24);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1077LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
        (const char *)(unsigned int)v4,
        v15);
    }
    v23 = -1;
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 80LL))(v24, &v23);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1079LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
        (const char *)(unsigned int)v5,
        v15);
    }
    string = 0LL;
    v6 = v24;
    v7 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 64LL);
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
    v9 = v7(v6, v8);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1081LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
        (const char *)(unsigned int)v9,
        v15);
    }
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    if ( v23 == 1 )
    {
      v18 = (Win32PrimaryAppProxy *)operator new(40LL);
      v11 = Win32PrimaryAppProxy::Win32PrimaryAppProxy(v18, StringRawBuffer);
    }
    else
    {
      v11 = (Win32PrimaryAppProxy *)operator new(80LL);
      v18 = v11;
      *(_QWORD *)v11 = &UwpPrimaryAppProxy::`vftable';
      std::wstring::wstring((char **)v11 + 1, StringRawBuffer);
      *((_QWORD *)v11 + 5) = 0LL;
      *((_QWORD *)v11 + 6) = 0LL;
      *((_QWORD *)v11 + 7) = 0LL;
      *((_QWORD *)v11 + 8) = 0LL;
      *((_QWORD *)v11 + 9) = -1LL;
    }
    v19 = v11;
    LOBYTE(v22) = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 96LL))(v24, &v22);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1092LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
        (const char *)(unsigned int)v12,
        v15);
    }
    v13 = (_BYTE)v22 != 0;
    v20 = (_BYTE)v22 != 0;
    v19 = 0LL;
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = v13;
    *(_BYTE *)(a2 + 16) = 1;
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&string);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    std::unique_ptr<GamingPostureWeeklyTelemetry>::~unique_ptr<GamingPostureWeeklyTelemetry>((__int64 (__fastcall ****)(_QWORD, __int64))&v19);
  }
  else
  {
    *(_BYTE *)(a2 + 16) = 0;
  }
  return a2;
}
