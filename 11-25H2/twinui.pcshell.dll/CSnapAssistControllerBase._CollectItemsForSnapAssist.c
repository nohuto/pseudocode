/*
 * XREFs of ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CSnapAssistControllerBase::_CollectItemsForSnapAssist(
        CSnapAssistControllerBase *a1,
        void *a2,
        _QWORD **a3,
        __int64 a4,
        void **a5)
{
  void **v8; // rsi
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, void ***); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  void **v13; // rcx
  const struct _GUID *v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  _QWORD *v18; // rdx
  __int64 (__fastcall ***v19)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  int v20; // eax
  unsigned int v21; // edi
  void *v22; // rcx
  void **v23; // rcx
  __int64 v24; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-38h]
  unsigned int v26; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v27)(CWin32ApplicationView *, struct _GUID *, void **); // [rsp+48h] [rbp-28h] BYREF
  __int64 *v28; // [rsp+50h] [rbp-20h]
  unsigned int v29; // [rsp+58h] [rbp-18h] BYREF
  __int64 v30; // [rsp+60h] [rbp-10h] BYREF
  __int64 *v31; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  void *v33; // [rsp+A8h] [rbp+38h] BYREF

  v33 = a2;
  v8 = a5;
  *a5 = 0LL;
  a5 = 0LL;
  v9 = *((_QWORD *)a1 + 9);
  v10 = *(__int64 (__fastcall **)(__int64, void ***))(*(_QWORD *)v9 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  v11 = v10(v9, &a5);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1020LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v11);
    v13 = a5;
    if ( a5 )
    {
      a5 = 0LL;
      (*((void (__fastcall **)(void **))*v13 + 2))(v13);
    }
    return v12;
  }
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  v17 = CEnumerableObjectCollection::CreateInstance(v16, v15, &v33);
  v12 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1023LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    return v12;
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)&v24,
    (__int64)a5);
  v26 = 0;
  v27 = 0LL;
  v28 = &v24;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v26);
  v29 = v25;
  v30 = 0LL;
  v31 = &v24;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v29);
  while ( 1 )
  {
    if ( v26 == v29 && v28 == v31 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v33);
      *v8 = v33;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      return 0LL;
    }
    v19 = v27;
    if ( v27 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v27)[1])(v27);
    }
    if ( CSnapAssistControllerBase::_ShouldShowViewInSnapAssist(a1, v18, v19, a3, a4) )
    {
      v20 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*(_QWORD *)v33 + 40LL))(
              v33,
              v19);
      v21 = v20;
      if ( v20 < 0 )
      {
        break;
      }
    }
    if ( v19 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v19)[2])(v19);
    }
    ++v26;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v26);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1029LL,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)v20);
  if ( v19 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v19)[2])(v19);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v22 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = a5;
  if ( a5 )
  {
    a5 = 0LL;
    (*((void (__fastcall **)(void **))*v23 + 2))(v23);
  }
  return v21;
}
