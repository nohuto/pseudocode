/*
 * XREFs of ?GetEnterpriseIdForWindow@EdpHelpers@@YAJPEAUHWND__@@PEAPEAG@Z
 * Callers:
 *     _lambda_1c21e8e45458c94e0c0d38fa9ecbcd0f_::operator()
 *     _lambda_f58beaf1c957ff853694186b2dae5080_::operator()
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0CRPCTimeout@@QEAA@K@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1?EdpFreeContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?GetProcessImageName@EdpHelpers@@YAJKPEAPEAG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall EdpHelpers::GetEnterpriseIdForWindow(EdpHelpers *this, _QWORD *a2, unsigned __int16 **a3)
{
  DWORD v6; // ebx
  bool v7; // zf
  HANDLE v8; // rax
  int ContextForWindow; // eax
  const char *v10; // r9
  unsigned int v11; // ebx
  void **v12; // rax
  unsigned __int16 **v13; // r8
  int ProcessImageName; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  void **p_pbDebuggerPresent; // rcx
  char *v18; // rdx
  void *v19; // rax
  void *v20; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v21[24]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 pbDebuggerPresent; // [rsp+68h] [rbp+28h] BYREF
  DWORD dwProcessId; // [rsp+70h] [rbp+30h] BYREF
  __int64 v25; // [rsp+78h] [rbp+38h] BYREF

  *a2 = 0LL;
  dwProcessId = 0;
  if ( !GetWindowThreadProcessId((HWND)this, &dwProcessId) )
  {
    return 2147500037LL;
  }
  v6 = dwProcessId;
  LODWORD(pbDebuggerPresent) = IsDebuggerPresent();
  v7 = (_DWORD)pbDebuggerPresent == 0;
  if ( !(_DWORD)pbDebuggerPresent )
  {
    v8 = OpenProcess(0x1000u, 0, v6);
    v20 = v8;
    if ( v8 && !CheckRemoteDebuggerPresent(v8, (PBOOL)&pbDebuggerPresent) )
    {
      LODWORD(pbDebuggerPresent) = 0;
    }
    CAutoHandle<void *>::~CAutoHandle<void *>(&v20);
    v7 = (_DWORD)pbDebuggerPresent == 0;
  }
  CRPCTimeout::CRPCTimeout((CRPCTimeout *)v21, !v7 ? -1 : 5000);
  v25 = 0LL;
  ContextForWindow = EdpGetContextForWindow((__int64)this, (__int64)&v25);
  v11 = ContextForWindow;
  if ( ContextForWindow != -2147024891 )
  {
    if ( ContextForWindow < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        193LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        (const char *)(unsigned int)ContextForWindow);
      goto LABEL_25;
    }
    goto LABEL_17;
  }
  pbDebuggerPresent = 0LL;
  v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pbDebuggerPresent);
  ProcessImageName = EdpHelpers::GetProcessImageName(dwProcessId, v12, v13);
  v11 = ProcessImageName;
  if ( ProcessImageName >= 0 )
  {
    v16 = v25;
    if ( v25 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v20);
      EdpFreeContext(v16);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v20);
    }
    v25 = 0LL;
    ProcessImageName = EdpGetContextForBinaryPath(pbDebuggerPresent, (__int64)&v25);
    v11 = ProcessImageName;
    if ( ProcessImageName < 0 )
    {
      v15 = 191LL;
      goto LABEL_15;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pbDebuggerPresent);
LABEL_17:
    v18 = *(char **)(v25 + 8);
    if ( v18 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v20,
        v18,
        0xFFFFFFFFFFFFFFFFuLL,
        v10);
      v19 = v20;
      if ( !v20 )
      {
        v11 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          201LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
          (const char *)0x8007000ELL);
        p_pbDebuggerPresent = &v20;
        goto LABEL_20;
      }
      v20 = 0LL;
      *a2 = v19;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
    }
    v11 = 0;
    goto LABEL_25;
  }
  v15 = 189LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
    (const char *)(unsigned int)ProcessImageName);
  p_pbDebuggerPresent = (void **)&pbDebuggerPresent;
LABEL_20:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(p_pbDebuggerPresent);
LABEL_25:
  wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>(&v25);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v21);
  return v11;
}
