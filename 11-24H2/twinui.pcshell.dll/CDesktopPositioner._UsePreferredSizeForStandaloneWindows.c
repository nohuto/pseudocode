/*
 * XREFs of ?_UsePreferredSizeForStandaloneWindows@CDesktopPositioner@@AEBA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
bool __fastcall CDesktopPositioner::_UsePreferredSizeForStandaloneWindows(
        CDesktopPositioner *this,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *))
{
  bool v3; // si
  int (__fastcall *v4)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 *v5; // rax
  IUnknownVtbl *lpVtbl; // rbx
  int (__fastcall *v7)(IUnknownVtbl *, CDesktopPositioner **); // rdi
  __int64 v8; // rcx
  IUnknownVtbl *v9; // rcx
  CDesktopPositioner *v11; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown v12; // [rsp+38h] [rbp+10h] BYREF

  v11 = this;
  v3 = 0;
  v12.lpVtbl = 0LL;
  v4 = **a2;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v12);
  if ( v4((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v5) >= 0 )
  {
    v11 = 0LL;
    lpVtbl = v12.lpVtbl;
    v7 = (int (__fastcall *)(IUnknownVtbl *, CDesktopPositioner **))*((_QWORD *)v12.lpVtbl->QueryInterface + 3);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v11);
    if ( v7(lpVtbl, &v11) >= 0 )
    {
      v3 = (*(unsigned int (__fastcall **)(CDesktopPositioner *, __int64))(*(_QWORD *)v11 + 328LL))(v11, 7LL) != 0;
    }
    v8 = (__int64)v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  v9 = v12.lpVtbl;
  if ( v12.lpVtbl )
  {
    v12.lpVtbl = 0LL;
    (*((void (__fastcall **)(IUnknownVtbl *))v9->QueryInterface + 2))(v9);
  }
  return v3;
}
