/*
 * XREFs of ?SetSystemOverlaysMode@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@W4FULL_SCREEN_OVERLAYS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ
 *     ??1FSMSetSystemOverlaysMode@FullScreenManagerTelemetry@@QEAA@XZ
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@FSMSetSystemOverlaysMode@FullScreenManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@W4FULL_SCREEN_OVERLAYS@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFullScreenManager::SetSystemOverlaysMode(
        __int64 a1,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 *a3),
        int a3)
{
  __int64 (__fastcall *v6)(__int64, int *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  struct IApplicationView **v10; // r9
  int ViewForApplication; // eax
  struct IApplicationView *v12; // rbx
  __int64 (__fastcall *v13)(struct IApplicationView *, IUnknown **); // rdi
  int v14; // eax
  HRESULT v15; // eax
  int v16; // eax
  struct IApplicationView *v18; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct IPropertyStore *v22; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v23; // [rsp+58h] [rbp-A8h] BYREF
  int v24; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v25[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v25);
  v25[0] = (volatile signed __int32 *)&FullScreenManagerTelemetry::FSMSetSystemOverlaysMode::`vftable';
  FullScreenManagerTelemetry::FSMSetSystemOverlaysMode::StartActivity((__int64)v25, (__int64)a2, a3);
  v22 = 0LL;
  v6 = (*a2)[6];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64 *), _QWORD, GUID *, struct IPropertyStore **))v6)(
         a2,
         0LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v22);
  v8 = v7;
  if ( v7 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v20, v22);
    v23 = 3;
    v24 = a3;
    v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v20 + 48LL))(
           v20,
           &PKEY_ImmersiveApplication_FullScreenSystemOverlayMode,
           &v23);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
      ViewForApplication = ApplicationViewHelpers::GetViewForApplication(*(IUnknown **)(a1 - 72), a2, &v18, v10);
      v8 = ViewForApplication;
      if ( ViewForApplication >= 0 )
      {
        punk = 0LL;
        v12 = v18;
        v13 = *(__int64 (__fastcall **)(struct IApplicationView *, IUnknown **))(*(_QWORD *)v18 + 80LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v14 = v13(v12, &punk);
        v8 = v14;
        if ( v14 >= 0 )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
          v15 = IUnknown_QueryService(
                  punk,
                  &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                  &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                  &ppvOut);
          v8 = v15;
          if ( v15 >= 0 )
          {
            v16 = (*(__int64 (__fastcall **)(void *, struct IApplicationView *))(*(_QWORD *)ppvOut + 104LL))(
                    ppvOut,
                    v18);
            v8 = v16;
            if ( v16 >= 0 )
            {
              wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v25);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
              CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(&v20);
              v8 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                296LL,
                (__int64)"pcshell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
                (const char *)(unsigned int)v16);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
              CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(&v20);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              295LL,
              (__int64)"pcshell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
              (const char *)(unsigned int)v15);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
            CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(&v20);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            292LL,
            (__int64)"pcshell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
            (const char *)(unsigned int)v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
          CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(&v20);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          289LL,
          (__int64)"pcshell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          (const char *)(unsigned int)ViewForApplication);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
        CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(&v20);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        284LL,
        (__int64)"pcshell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        (const char *)(unsigned int)v9);
      CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(&v20);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      281LL,
      (__int64)"pcshell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  FullScreenManagerTelemetry::FSMSetSystemOverlaysMode::~FSMSetSystemOverlaysMode(v25);
  return v8;
}
