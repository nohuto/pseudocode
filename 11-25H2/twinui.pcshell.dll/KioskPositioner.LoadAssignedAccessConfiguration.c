/*
 * XREFs of ?LoadAssignedAccessConfiguration@KioskPositioner@@AEBA?AV?$optional@UKioskPositionerConfiguration@KioskPositioner@@@std@@XZ
 * Callers:
 *     ?RuntimeClassInitialize@KioskPositioner@@QEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIAssignedAccessManager@AssignedAccess@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIAssignedAccessManager@AssignedAccess@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??0Win32PrimaryAppProxy@@QEAA@PEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VGamingPostureWeeklyTelemetry@@U?$default_delete@VGamingPostureWeeklyTelemetry@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?GetUserSidString@KioskPositioner@@AEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsUserSidAssignedAccessSingleAppClassicApp
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall KioskPositioner::LoadAssignedAccessConfiguration(void *a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  HSTRING *v17; // rax
  int v18; // eax
  const unsigned __int16 *StringRawBuffer; // rbx
  Win32PrimaryAppProxy *v20; // rax
  int v22; // [rsp+20h] [rbp-49h] BYREF
  __int64 *v23; // [rsp+28h] [rbp-41h] BYREF
  __int64 v24; // [rsp+30h] [rbp-39h] BYREF
  __int64 v25; // [rsp+38h] [rbp-31h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-29h] BYREF
  int v27; // [rsp+48h] [rbp-21h] BYREF
  __int64 *v28; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v29; // [rsp+58h] [rbp-11h] BYREF
  HSTRING string; // [rsp+60h] [rbp-9h] BYREF
  WCHAR *v31; // [rsp+68h] [rbp-1h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, __int64); // [rsp+70h] [rbp+7h] BYREF
  char v33; // [rsp+78h] [rbp+Fh]
  HSTRING_HEADER v34; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v31 = (WCHAR *)a2;
  KioskPositioner::GetUserSidString(a1, &hMem, -4LL);
  if ( (unsigned int)IsUserSidAssignedAccessSingleAppClassicApp((unsigned __int16 *)hMem) )
  {
    v32 = 0LL;
    v33 = 0;
    wil::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessManager>(&v29);
    v25 = 0LL;
    v3 = *v29;
    v25 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v3 + 56))(v29, &v25);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1108LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
        (const char *)(unsigned int)v4,
        v22);
    }
    v23 = 0LL;
    v5 = v25;
    v6 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v25 + 72LL);
    v23 = 0LL;
    v31 = (WCHAR *)hMem;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)&v31);
    v8 = v6(v5, v7[1].Reserved.Reserved1, (__int64 *)&v23);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1110LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
        (const char *)(unsigned int)v8,
        v22);
    }
    if ( !v23 )
    {
      goto LABEL_24;
    }
    LOBYTE(v22) = 0;
    v9 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v23 + 88))(v23, &v22);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1116LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
        (const char *)(unsigned int)v9,
        v22);
    }
    if ( (_BYTE)v22 )
    {
      v28 = 0LL;
      v10 = *v23;
      v28 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v10 + 120))(v23, &v28);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1122LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
          (const char *)(unsigned int)v11,
          v22);
      }
      v24 = 0LL;
      v12 = *v28;
      v24 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v12 + 48))(v28, 0LL, &v24);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1124LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
          (const char *)(unsigned int)v13,
          v22);
      }
      v27 = 0;
      v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 64LL))(v24, &v27);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1126LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
          (const char *)(unsigned int)v14,
          v22);
      }
      if ( v27 == 3 )
      {
        string = 0LL;
        v15 = v24;
        v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 48LL);
        v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
        v18 = v16(v15, v17);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1132LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
            (const char *)(unsigned int)v18,
            v22);
        }
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v31 = (WCHAR *)operator new(40LL);
        v20 = Win32PrimaryAppProxy::Win32PrimaryAppProxy((Win32PrimaryAppProxy *)v31, StringRawBuffer);
        v33 = 1;
        v32 = 0LL;
        *(_QWORD *)a2 = v20;
        *(_BYTE *)(a2 + 8) = 1;
        *(_BYTE *)(a2 + 16) = 1;
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&string);
      }
      else
      {
        *(_BYTE *)(a2 + 16) = 0;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
    }
    else
    {
LABEL_24:
      *(_BYTE *)(a2 + 16) = 0;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
    std::unique_ptr<GamingPostureWeeklyTelemetry>::~unique_ptr<GamingPostureWeeklyTelemetry>(&v32);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&hMem);
  }
  else
  {
    *(_BYTE *)(a2 + 16) = 0;
    if ( hMem )
    {
      LocalFree(hMem);
    }
  }
  return a2;
}
