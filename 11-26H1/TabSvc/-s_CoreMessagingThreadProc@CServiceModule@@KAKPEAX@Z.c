/*
 * XREFs of ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z @ 0x18002DCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180013BA0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180015094 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001B1F4 (--1-$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18001B5D0 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180024FC4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180027CAC (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180027CC8 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180027CE8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18002B4B0 (-complete_helper@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?reset@?$unique_com_token@UIMessageSession@@_K$$A6AXPEAU1@_K@Z$1?IMessageSessionCloseEndpointFunction@details@wil@@YAX01@Z$0A@@wil@@QEAAXPEAUIMessageSession@@_K@Z @ 0x18002DAF8 (-reset@-$unique_com_token@UIMessageSession@@_K$$A6AXPEAU1@_K@Z$1-IMessageSessionCloseEndpointFun.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CServiceModule::s_CoreMessagingThreadProc(wil::details **a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v5; // rcx
  int v6; // eax
  void *v7; // rdx
  HMODULE LibraryW; // rax
  const char *v9; // r9
  FARPROC ProcAddress; // rax
  const char *v11; // r9
  unsigned int (__fastcall *v12)(_QWORD, _QWORD); // r14
  const char *v13; // r9
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, __int64 (__fastcall *)(void *, __int64, int), _QWORD, __int64); // rbx
  int v18; // eax
  int v19; // eax
  const char *v20; // r9
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  int *v27; // [rsp+20h] [rbp-50h]
  int v28[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v29; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v30[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v31; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( !a1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      4061LL,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      a4);
  v5 = qword_18004A330;
  qword_18004A330 = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = CoreUICreate(&qword_18004A330);
  if ( v6 < 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      4067LL,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      (const char *)(unsigned int)v6,
      (int)v27);
  wil::details::SetEvent(*a1, v7);
  if ( !byte_18004A3A8 )
  {
    LibraryW = LoadLibraryW(L"user32.dll");
    *(_QWORD *)v28 = LibraryW;
    if ( !LibraryW )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0xFED,
        (unsigned int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        v9);
    ProcAddress = GetProcAddress(LibraryW, (LPCSTR)0xAF8);
    v12 = (unsigned int (__fastcall *)(_QWORD, _QWORD))ProcAddress;
    if ( !ProcAddress )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        4081LL,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        v11);
    if ( !((unsigned int (__fastcall *)(__int64, _QWORD))ProcAddress)(1LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        4084LL,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        v13);
    wil::unique_com_token<IMessageSession,unsigned __int64,void (IMessageSession *,unsigned __int64),&void wil::details::IMessageSessionCloseEndpointFunction(IMessageSession *,unsigned __int64),0>::reset(
      (wil::details **)&qword_18004A338,
      (wil::details *)qword_18004A330);
    v29 = 0LL;
    v14 = *(_QWORD *)qword_18004A330;
    v29 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64 *))(v14 + 80))(
            qword_18004A330,
            L"Kernel\\SystemCoreMessagingPort",
            &v29);
    if ( v15 < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        4092LL,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        (const char *)(unsigned int)v15,
        (int)v27);
    v16 = qword_18004A330;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(void *, __int64, int), _QWORD, __int64))(*(_QWORD *)qword_18004A330 + 104LL);
    wil::unique_com_token<IMessageSession,unsigned __int64,void (IMessageSession *,unsigned __int64),&void wil::details::IMessageSessionCloseEndpointFunction(IMessageSession *,unsigned __int64),0>::reset(
      (wil::details **)&qword_18004A338,
      (wil::details *)qword_18004A338);
    v27 = &qword_18004A340;
    v18 = v17(v16, CServiceModule::_OnDesktopSwitchReportReceived, 0LL, v29);
    if ( v18 < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        4099LL,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        (const char *)(unsigned int)v18,
        (int)&qword_18004A340);
    memset(v30, 0, sizeof(v30));
    v31 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)qword_18004A330 + 136LL))(
            qword_18004A330,
            *(_QWORD *)&qword_18004A340,
            v30);
    if ( v19 < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        4106LL,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        (const char *)(unsigned int)v19,
        (int)&qword_18004A340);
    if ( !v12(1LL, v30) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        4108LL,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        v20);
    wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>(&v29);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)v28);
  }
  byte_18004A398 = 1;
  v21 = qword_18004A3A0;
  if ( qword_18004A3A0 )
  {
    wil::EnterCriticalSection((_RTL_CRITICAL_SECTION **)v28, (_RTL_CRITICAL_SECTION *)(qword_18004A3A0 + 200));
    *(_DWORD *)(v21 + 72) |= 0x300u;
    if ( *(_QWORD *)(v21 + 248) )
      tip2::details::shared_data<0,0,1>::complete_helper(v21 + 8, 2LL);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>((_RTL_CRITICAL_SECTION **)v28);
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      162LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::s_CoreMessagingThreadProc");
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    *(_QWORD *)v28 = "CoreMessaging desktop switch endpoint registered.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v22,
      byte_180041F30,
      v23,
      v24,
      (const unsigned __int16 **)v28);
  }
  v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18004A330 + 232LL))(qword_18004A330);
  if ( v25 < 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      4122LL,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      (const char *)(unsigned int)v25,
      (int)v27);
  return 0LL;
}
