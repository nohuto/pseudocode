/*
 * XREFs of ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z
 *     ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?UnsubscribeFromServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsForcedFullScreenCompatModeEnabled@FullScreenPositionerHelpers@@YA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
bool __fastcall FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(
        int (__fastcall ***this)(FullScreenPositionerHelpers *, GUID *, __int64 *),
        struct IApplicationView *a2)
{
  int (__fastcall *v3)(FullScreenPositionerHelpers *, GUID *, __int64 *); // rbx
  __int64 *v4; // rax
  FullScreenPositionerHelpers *v5; // rcx
  IUnknownVtbl *lpVtbl; // rbx
  int (__fastcall *v7)(IUnknownVtbl *, __int64 *); // rdi
  bool v8; // bl
  __int64 v9; // rcx
  IUnknownVtbl *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown v13; // [rsp+38h] [rbp+10h] BYREF

  v13.lpVtbl = 0LL;
  v12 = 0LL;
  v3 = **this;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v13);
  v8 = v3((FullScreenPositionerHelpers *)this, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v4) >= 0
    && (lpVtbl = v13.lpVtbl,
        v7 = (int (__fastcall *)(IUnknownVtbl *, __int64 *))*((_QWORD *)v13.lpVtbl->QueryInterface + 3),
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12),
        v7(lpVtbl, &v12) >= 0)
    && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 328LL))(v12, 4LL)
    || FullScreenPositionerHelpers::IsForcedFullScreenCompatModeEnabled(v5);
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = v13.lpVtbl;
  if ( v13.lpVtbl )
  {
    v13.lpVtbl = 0LL;
    (*((void (__fastcall **)(IUnknownVtbl *))v10->QueryInterface + 2))(v10);
  }
  return v8;
}
