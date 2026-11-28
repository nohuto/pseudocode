/*
 * XREFs of ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x1801FF4D4
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1801FF780 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1801FFD80 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180020398 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18003DEA0 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180076218 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AE0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1800C1BC8 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-C.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1800C62A0 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108DEC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?AppModelPolicy_GetPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x1801F9D2C (-AppModelPolicy_GetPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x1801FAA68 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x18038B104 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?IsApplicationForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x18038B270 (-IsApplicationForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(HWND hWnd, HWND a2)
{
  const char *v3; // r9
  int LastError; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int Policy; // eax
  unsigned __int16 **v10; // r8
  int *v11; // r8
  struct IUnknown *v12; // rbx
  int IsAppBeingDebugged; // eax
  int *v14; // r8
  int v15; // edi
  const unsigned __int16 *v16; // rdx
  int ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // eax
  HWND ForegroundWindow; // rbx
  HWND Ancestor; // rsi
  DWORD v20; // r14d
  HANDLE v21; // rax
  const char *v22; // r9
  struct IUnknown *v23; // [rsp+20h] [rbp-30h] BYREF
  __int64 v24; // [rsp+28h] [rbp-28h] BYREF
  void *v25; // [rsp+30h] [rbp-20h] BYREF
  void **v26; // [rsp+38h] [rbp-18h] BYREF
  __int64 v27; // [rsp+40h] [rbp-10h] BYREF
  char v28; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  DWORD dwProcessId; // [rsp+88h] [rbp+38h] BYREF
  BOOL pbDebuggerPresent; // [rsp+90h] [rbp+40h] BYREF
  DWORD v32; // [rsp+98h] [rbp+48h] BYREF

  dwProcessId = 0;
  if ( !GetWindowThreadProcessId(hWnd, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x13,
             (__int64)"Internal\\Shell\\Inc\\DesktopApiPolicyChecker.h",
             v3);
  v24 = 0LL;
  v26 = (void **)&v24;
  v27 = 0LL;
  v28 = 1;
  LastError = UMgrOpenProcessTokenForQuery(dwProcessId, &v27);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&v26);
  if ( LastError < 0 )
  {
    v7 = (unsigned int)LastError;
    v8 = 24LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"Internal\\Shell\\Inc\\DesktopApiPolicyChecker.h",
      (const char *)v7);
LABEL_29:
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((void **)&v24);
    return (unsigned int)LastError;
  }
  pbDebuggerPresent = 0;
  Policy = AppModelPolicy_GetPolicy(v24, v6, (__int64)&pbDebuggerPresent);
  LastError = Policy;
  if ( Policy < 0 )
  {
    v7 = (unsigned int)Policy;
    v8 = 27LL;
    goto LABEL_7;
  }
  v23 = 0LL;
  if ( pbDebuggerPresent != 196608 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v23,
      0LL);
    if ( (int)UserAwareCallerIdentity::GetAppIdFromProcessId((UserAwareCallerIdentity *)dwProcessId, &v23, v10) >= 0 )
    {
      pbDebuggerPresent = 0;
      v12 = v23;
      IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
                             (CallerIdentity::ApiPolicyChecker *)v23,
                             (const unsigned __int16 *)&pbDebuggerPresent,
                             v11);
      v15 = IsAppBeingDebugged;
      if ( IsAppBeingDebugged < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21,
          (__int64)"Internal\\Shell\\Inc\\DesktopApiPolicyChecker.h",
          (const char *)(unsigned int)IsAppBeingDebugged);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v23);
        LastError = v15;
        goto LABEL_29;
      }
      if ( pbDebuggerPresent )
        goto LABEL_30;
      pbDebuggerPresent = 0;
      if ( (int)CallerIdentity::ApiPolicyChecker::IsApplicationForeground(
                  (CallerIdentity::ApiPolicyChecker *)v12,
                  (const unsigned __int16 *)&pbDebuggerPresent,
                  v14) < 0
        || pbDebuggerPresent )
      {
        ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                                                            v12,
                                                                            v16);
        LastError = ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
        if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2B,
            (__int64)"Internal\\Shell\\Inc\\DesktopApiPolicyChecker.h",
            (const char *)(unsigned int)ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground);
LABEL_17:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v23);
          goto LABEL_29;
        }
        goto LABEL_30;
      }
LABEL_28:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v23);
      LastError = -2147019873;
      goto LABEL_29;
    }
  }
  ForegroundWindow = GetForegroundWindow();
  Ancestor = GetAncestor(hWnd, 2u);
  v20 = dwProcessId;
  pbDebuggerPresent = IsDebuggerPresent();
  if ( !pbDebuggerPresent )
  {
    v21 = OpenProcess(0x1000u, 0, v20);
    v25 = v21;
    if ( v21 && !CheckRemoteDebuggerPresent(v21, &pbDebuggerPresent) )
      pbDebuggerPresent = 0;
    CAutoHandle<void *>::~CAutoHandle<void *>(&v25);
    if ( !pbDebuggerPresent && Ancestor != ForegroundWindow )
    {
      v32 &= pbDebuggerPresent;
      if ( !GetWindowThreadProcessId(ForegroundWindow, &v32) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x43,
                      (__int64)"Internal\\Shell\\Inc\\DesktopApiPolicyChecker.h",
                      v22);
        goto LABEL_17;
      }
      if ( dwProcessId != v32 || !IsWindowVisible(hWnd) )
        goto LABEL_28;
    }
  }
LABEL_30:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v23);
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((void **)&v24);
  return 0LL;
}
