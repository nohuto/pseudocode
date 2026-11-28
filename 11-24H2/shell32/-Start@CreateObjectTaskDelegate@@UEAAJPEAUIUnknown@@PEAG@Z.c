/*
 * XREFs of ?Start@CreateObjectTaskDelegate@@UEAAJPEAUIUnknown@@PEAG@Z @ 0x1803487C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802119FC (--0-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18021CFC0 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180222B04 (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x180348068 (--1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1803488CC (-StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateObjectTaskDelegate::Start(
        CreateObjectTaskDelegate *this,
        struct IUnknown *a2,
        unsigned __int16 *a3)
{
  __int64 *ppv; // rdi
  HRESULT Instance; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v11[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"TaskServerDelegateStart");
  v11[0] = (__int64)&CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart *)v11);
  ppv = (__int64 *)((char *)this + 16);
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(ppv);
  Instance = CoCreateInstance(
               &CLSID_CreateObjectTaskServer,
               0LL,
               4u,
               &GUID_839d7762_5121_4009_9234_4f0d19394f04,
               (LPVOID *)ppv);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, unsigned __int16 *))(*(_QWORD *)*ppv + 24LL))(
                 *ppv,
                 a2,
                 a3);
    v8 = Instance;
    if ( Instance >= 0 )
    {
      wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v11);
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
    (void *)v9,
    (int)"shell\\shell32\\createobjecttask.cpp",
    (const char *)(unsigned int)Instance);
LABEL_7:
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::~TaskServerDelegateStart((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart *)v11);
  return v8;
}
