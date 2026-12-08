/*
 * XREFs of ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z
 * Callers:
 *     ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1GetAvailableSize@AccessibilityDockTelemetry@@QEAA@XZ
 *     ?_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ?StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CAccessibilityDock::GetAvailableSize(
        IUnknown **this,
        HMONITOR a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 v8; // r8
  int Service; // ebx
  __int64 *v10; // rax
  IUnknown *v11; // rcx
  unsigned int v12; // edx
  unsigned int v13; // eax
  enum DEVICE_SCALE_FACTOR v15; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  HMONITOR v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v18[42]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+1A0h] [rbp+A0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_GetAvailableSize_Start,
      (__int64)a3,
      1u,
      &v19);
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"GetAvailableSize");
  v18[0] = (volatile signed __int32 *)&AccessibilityDockTelemetry::GetAvailableSize::`vftable';
  AccessibilityDockTelemetry::GetAvailableSize::StartActivity((AccessibilityDockTelemetry::GetAvailableSize *)v18);
  if ( a4 && a3 )
  {
    *a4 = 0;
    *a3 = 0;
    Service = CAccessibilityDock::_EnsureLayoutManager((CAccessibilityDock *)(this - 13));
    if ( Service < 0 )
    {
      goto LABEL_16;
    }
    punk = 0LL;
    v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&punk);
    Service = IUnknown_QueryService(
                this[8],
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)v10);
    if ( Service < 0 )
    {
      goto LABEL_14;
    }
    v17[0] = 0LL;
    Service = ((__int64 (__fastcall *)(IUnknown *, HMONITOR *))punk->lpVtbl[1].Release)(punk, v17);
    if ( Service < 0 )
    {
      goto LABEL_14;
    }
    if ( v17[0] != a2 )
    {
      goto LABEL_13;
    }
    v11 = this[8];
    v19 = 0LL;
    Service = ((__int64 (__fastcall *)(IUnknown *, __int64, _EVENT_DATA_DESCRIPTOR *))v11->lpVtbl[2].AddRef)(
                v11,
                2LL,
                &v19);
    if ( Service < 0 )
    {
      goto LABEL_14;
    }
    v15 = DEVICE_SCALE_FACTOR_INVALID;
    Service = IUnknown_GetScaleFactor(punk, &v15);
    if ( Service < 0 )
    {
      goto LABEL_14;
    }
    v12 = v19.Size - LODWORD(v19.Ptr);
    v13 = (int)(float)((float)(v15 * (v19.Size - LODWORD(v19.Ptr) < v19.Reserved - HIDWORD(v19.Ptr) ? 1024 : 768))
                     / 100.0);
    if ( v19.Reserved - HIDWORD(v19.Ptr) > v13 )
    {
      *a4 = v19.Reserved - HIDWORD(v19.Ptr) - v13;
      *a3 = v12;
    }
    else
    {
LABEL_13:
      Service = -2144927184;
    }
LABEL_14:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    goto LABEL_16;
  }
  Service = -2147024809;
LABEL_16:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_GetAvailableSize_Stop,
      v8,
      1u,
      &v19);
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v18,
    Service);
  AccessibilityDockTelemetry::GetAvailableSize::~GetAvailableSize(v18);
  return (unsigned int)Service;
}
