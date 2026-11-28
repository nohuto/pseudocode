/*
 * XREFs of ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x1800CC788
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18003D950 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800C34FC (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800CC8D4 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?close@?$close_invoke_helper@$00P6AXPEAG@Z$1?SysFreeString@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x18035D32C (-close@-$close_invoke_helper@$00P6AXPEAG@Z$1-SysFreeString@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetTaskSchedulerTask(
        struct ITaskService *a1,
        const unsigned __int16 *a2,
        struct IRegisteredTask **a3)
{
  BSTR v5; // rbx
  unsigned int v6; // ebx
  struct ITaskServiceVtbl *lpVtbl; // rax
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const unsigned __int16 *v13; // [rsp+38h] [rbp+10h] BYREF
  BSTR v14; // [rsp+40h] [rbp+18h] BYREF

  v13 = a2;
  *a3 = 0LL;
  v5 = SysAllocString(L"\\Microsoft\\Windows\\Shell\\CreateObjectTask");
  v14 = v5;
  if ( !v5 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)0x8007000ELL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v14);
    return v6;
  }
  lpVtbl = a1->lpVtbl;
  v13 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct ITaskService *, _QWORD, const unsigned __int16 **))lpVtbl->GetFolder)(
         a1,
         0LL,
         &v13);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(const unsigned __int16 *, BSTR, struct IRegisteredTask **))(*(_QWORD *)v13 + 104LL))(
            v13,
            v5,
            a3);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)v11);
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v13);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v14);
      return v6;
    }
    ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v13);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v14);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v9);
    if ( v13 )
      (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v13 + 16LL))(v13);
    wil::details::close_invoke_helper<1,void (*)(unsigned short *),&void SysFreeString(unsigned short *),unsigned short *>::close(v5);
    return v10;
  }
}
