/*
 * XREFs of ?CreateObject@CreateObjectHandler@@UEAAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z @ 0x1801D43E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180051A10 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180052D78 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800AA264 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x18021BCA4 (-get@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsS.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
CreateObject *__fastcall CreateObjectHandler::CreateObject(
        CreateObject *this,
        struct _GUID *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  unsigned int v8; // r10d
  GUID *v9; // r11
  bool v10; // al
  int v11; // r10d
  __int64 v12; // r11
  HRESULT Instance; // eax
  unsigned int v14; // ebx
  int v16; // [rsp+30h] [rbp-31h] BYREF
  const char *v17; // [rsp+38h] [rbp-29h]
  __int64 v18; // [rsp+40h] [rbp-21h]
  char v19; // [rsp+48h] [rbp-19h]
  _QWORD v20[3]; // [rsp+50h] [rbp-11h] BYREF
  int v21; // [rsp+68h] [rbp+7h]
  int *v22; // [rsp+70h] [rbp+Fh]
  char v23; // [rsp+78h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  *ppv = 0LL;
  v19 = 0;
  v16 = 0;
  v17 = "CreateObject";
  v18 = 0LL;
  v20[0] = 0LL;
  v20[1] = wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::get(
             this,
             _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_,
             a3);
  v20[2] = 0LL;
  v21 = 0;
  v22 = &v16;
  v23 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  ++*((_QWORD *)this + 2);
  v8 = 0;
  v9 = &`CreateObjectHandler::IsApproved'::`2'::s_rgclsidApproved;
  do
  {
    if ( v8 >= 0xA )
    {
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v20);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v16);
      return (CreateObject *)2147942405LL;
    }
    v10 = _(*(_QWORD **)&v9->Data1, a2);
    v8 = v11 + 1;
    v9 = (GUID *)(v12 + 8);
  }
  while ( !v10 );
  ++*((_QWORD *)this + 3);
  Instance = CoCreateInstance(a2, 0LL, 1u, a4, ppv);
  v14 = Instance;
  if ( Instance >= 0 )
  {
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v16);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (int)"shell\\shell32\\createobjecttask.cpp",
      (const char *)(unsigned int)Instance);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v16);
    return (CreateObject *)v14;
  }
}
