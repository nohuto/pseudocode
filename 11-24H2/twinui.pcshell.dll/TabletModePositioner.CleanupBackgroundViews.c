/*
 * XREFs of ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z
 * Callers:
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall TabletModePositioner::CleanupBackgroundViews(__int64 a1, __int64 a2, char a3)
{
  HRESULT OperableViews; // eax
  unsigned __int32 v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rbx
  struct IApplicationView *v9; // rdx
  int inited; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  struct IApplicationViewOperation *v14; // [rsp+20h] [rbp-59h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-51h] BYREF
  struct IObjectArray *v16; // [rsp+30h] [rbp-49h] BYREF
  __int64 v17; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19[2]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v20; // [rsp+58h] [rbp-21h] BYREF
  int v21; // [rsp+60h] [rbp-19h]
  int v22; // [rsp+68h] [rbp-11h] BYREF
  __int64 v23[2]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v24; // [rsp+80h] [rbp+7h] BYREF
  int v25; // [rsp+90h] [rbp+17h]
  int v26; // [rsp+94h] [rbp+1Bh]
  __m128i si128; // [rsp+98h] [rbp+1Fh]
  int v28; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v16 = 0LL;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)&v16, a2);
LABEL_9:
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
      (__int64)&v20,
      (__int64)v16);
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
      (__int64)&v18,
      (__int64)&v20,
      0);
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
      (__int64)&v22,
      (__int64)&v20,
      v21);
    while ( 1 )
    {
      if ( v18 == v22 && v19[1] == v23[1] )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v23);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        v6 = 0;
        goto LABEL_23;
      }
      v8 = v19[0];
      v17 = v19[0];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 248) + 184LL))(
              *(_QWORD *)(a1 + 248),
              v8) )
      {
        break;
      }
LABEL_21:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
      ++v18;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v18);
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    inited = TabletModePositioner::CreateAndInitApplicationViewOperation((TabletModePositioner *)a1, v9, &v14);
    v11 = retaddr;
    if ( inited >= 0 )
    {
      (*(void (__fastcall **)(struct IApplicationViewOperation *, _QWORD))(*(_QWORD *)v14 + 96LL))(v14, 0LL);
      if ( (a3 & 1) != 0 )
      {
        v24 = 0LL;
        v25 = 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v26 = 1;
        v28 = 1;
        (*(void (__fastcall **)(struct IApplicationViewOperation *, __int128 *))(*(_QWORD *)v14 + 144LL))(v14, &v24);
      }
      inited = (*(__int64 (__fastcall **)(__int64, struct IApplicationViewOperation *))(*(_QWORD *)v8 + 320LL))(v8, v14);
      v11 = retaddr;
      if ( inited >= 0 )
      {
        goto LABEL_20;
      }
      v12 = 1817LL;
    }
    else
    {
      v12 = 1804LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v11,
      v12,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)inited);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    goto LABEL_21;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  OperableViews = IUnknown_QueryService(
                    *(IUnknown **)(a1 + 16),
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &ppvOut);
  v6 = OperableViews;
  if ( OperableViews >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    OperableViews = TabletModePositioner::GetOperableViews(
                      (TabletModePositioner *)a1,
                      (struct IImmersiveMonitor *)ppvOut,
                      &v16);
    v6 = OperableViews;
    if ( OperableViews >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_9;
    }
    v7 = 1793LL;
  }
  else
  {
    v7 = 1792LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)OperableViews);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v6;
}
