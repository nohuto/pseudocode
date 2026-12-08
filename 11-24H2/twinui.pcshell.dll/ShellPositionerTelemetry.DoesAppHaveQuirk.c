/*
 * XREFs of ?DoesAppHaveQuirk@ShellPositionerTelemetry@@CA_NPEAUIApplicationView@@W4__MIDL___MIDL_itf_shpriv_core_0000_0334_0005@@@Z
 * Callers:
 *     ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
bool __fastcall ShellPositionerTelemetry::DoesAppHaveQuirk(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        unsigned int a2)
{
  bool v4; // si
  int (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v6; // rax
  IUnknownVtbl *lpVtbl; // rbx
  int (__fastcall *v8)(IUnknownVtbl *, __int64 *); // rdi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  struct IUnknown v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v11.lpVtbl = 0LL;
  v10 = 0LL;
  v5 = **a1;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v11);
  if ( v5(a1, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v6) >= 0 )
  {
    lpVtbl = v11.lpVtbl;
    v8 = (int (__fastcall *)(IUnknownVtbl *, __int64 *))*((_QWORD *)v11.lpVtbl->QueryInterface + 3);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
    if ( v8(lpVtbl, &v10) >= 0 )
    {
      v4 = (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 328LL))(v10, a2) != 0;
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v11);
  return v4;
}
