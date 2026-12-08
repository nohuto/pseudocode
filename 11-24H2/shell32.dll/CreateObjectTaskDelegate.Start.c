/*
 * XREFs of ?Start@CreateObjectTaskDelegate@@UEAAJPEAUIUnknown@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CreateObjectTaskDelegate::Start(
        CreateObjectTaskDelegate *this,
        struct IUnknown *a2,
        unsigned __int16 *a3)
{
  IUnknown *ppv; // rdi
  HRESULT Instance; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  volatile signed __int32 *v11[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"TaskServerDelegateStart");
  v11[0] = (volatile signed __int32 *)&CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart *)v11);
  ppv = (IUnknown *)((char *)this + 16);
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(ppv);
  Instance = CoCreateInstance(
               &CLSID_CreateObjectTaskServer,
               0LL,
               4u,
               &GUID_839d7762_5121_4009_9234_4f0d19394f04,
               (LPVOID *)&ppv->lpVtbl);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    Instance = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IUnknown *, unsigned __int16 *))ppv->lpVtbl->QueryInterface
                + 3))(
                 ppv->lpVtbl,
                 a2,
                 a3);
    v8 = Instance;
    if ( Instance >= 0 )
    {
      wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v11);
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 104LL;
  }
  else
  {
    v9 = 103LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\shell32\\createobjecttask.cpp",
    (const char *)(unsigned int)Instance);
LABEL_7:
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::~TaskServerDelegateStart(v11);
  return v8;
}
