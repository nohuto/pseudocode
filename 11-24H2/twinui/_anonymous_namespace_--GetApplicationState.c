/*
 * XREFs of _anonymous_namespace_::GetApplicationState @ 0x180276B8C
 * Callers:
 *     ?OnApplicationStateChanged@NotesManager@@EEAAJPEBGW4PLM_STATE_CHANGE@@@Z @ 0x180277450 (-OnApplicationStateChanged@NotesManager@@EEAAJPEBGW4PLM_STATE_CHANGE@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::Run @ 0x1802778B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___--Run.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x180278990 (_anonymous_namespace_--TerminateStickyApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18003DEA0 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A871C (-InternalRelease@-$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800AF030 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::GetApplicationState(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, SID *, GUID *, __int64 *); // rdi
  int v8; // eax
  HANDLE CurrentProcess; // rax
  int UserContext; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  _QWORD v15[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF
  HANDLE TokenHandle; // [rsp+80h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+48h] BYREF

  if ( a2 )
  {
    *a2 = 0;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x427,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v4;
    }
    v17 = 0LL;
    v6 = ppv;
    v7 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(&v17);
    v8 = v7(v6, &SID_ProcessLifetimeManagerControl, &GUID_2f3eca0f_a0a7_445b_8f88_f6260a7dac04, &v17);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42A,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(&v17);
      goto LABEL_16;
    }
    v15[0] = 0LL;
    TokenHandle = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &TokenHandle,
      0LL);
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) < 0 )
    {
      UserContext = UMgrQueryUserContext(0LL, v15);
      v11 = retaddr;
      if ( UserContext < 0 )
      {
        v12 = 1077LL;
        goto LABEL_12;
      }
    }
    else
    {
      UserContext = UMgrQueryUserContext(TokenHandle, v15);
      v11 = retaddr;
      if ( UserContext < 0 )
      {
        v12 = 1072LL;
LABEL_12:
        wil::details::in1diag3::_Log_Hr(
          v11,
          (void *)v12,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)UserContext);
      }
    }
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *))(*(_QWORD *)v17 + 24LL))(v17, v15[0], a1, a2);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x437,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v13);
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&TokenHandle);
    Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(&v17);
    v4 = 0;
    goto LABEL_16;
  }
  v4 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x420,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x80004003LL);
  return v4;
}
