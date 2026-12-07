/*
 * XREFs of ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 * Callers:
 *     ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@@Z
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z
 *     ?DropLocationToArrangementAction@WindowArrangementView@@AEAA?AW4ARRANGEMENT_ACTION@@W4DropLocation@WindowArrangementViewDragData@@@Z
 *     ?GetAppViewCloseOverrideOperation@WindowArrangementView@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@PEAPEAUIAppLayoutOperation@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrangementViewDragData@@PEAPEAUIAppLayoutOperation@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall WindowArrangementView::ProcessDrop(__int64 a1, int a2)
{
  __int64 v4; // rcx
  int v5; // r14d
  HRESULT v6; // eax
  HRESULT Service; // eax
  unsigned __int32 v8; // ebx
  int (__fastcall ***v9)(void *, GUID *, struct IAppLayoutOperationBuilder **); // rbx
  int v10; // eax
  int (__fastcall *v11)(void *, GUID *, struct IAppLayoutOperationBuilder **); // rdi
  int v12; // eax
  struct IAppLayoutOperationBuilder *v14[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  void *ppvOut; // [rsp+70h] [rbp+30h] BYREF
  struct ITabletModePositioner *v17; // [rsp+78h] [rbp+38h] BYREF

  v5 = WindowArrangementView::DropLocationToArrangementAction(a1, a2);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 72) + 104LL))(*(_QWORD *)(v4 + 72));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 208LL))(*(_QWORD *)(a1 + 80));
    if ( v5 == 6 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v6 = IUnknown_QueryService(
             *(IUnknown **)(a1 + 16),
             &stru_18081F5A8,
             &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
             &ppvOut);
      if ( v6 >= 0 )
      {
        ApplicationViewHelpers::CloseView(
          *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 88),
          (IUnknown *)ppvOut,
          *(_DWORD *)(a1 + 292) != 0,
          1,
          23);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1465LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    if ( *(_DWORD *)(a1 + 288) != 1 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      Service = IUnknown_QueryService(
                  *(IUnknown **)(a1 + 16),
                  &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                  &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                  (void **)&v17);
      v8 = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1476LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)Service);
LABEL_21:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        return v8;
      }
      ppvOut = 0LL;
      if ( a2 != 6
        || *(_DWORD *)(a1 + 288) == 2
        || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut),
            WindowArrangementView::GetAppViewCloseOverrideOperation(
              (WindowArrangementView *)a1,
              (__int64 (__fastcall ***)(struct ITabletModePositioner *, GUID *, __int64 *))v17,
              *(struct IApplicationView **)(a1 + 88),
              (struct IAppLayoutOperation **)&ppvOut),
            (v9 = (int (__fastcall ***)(void *, GUID *, struct IAppLayoutOperationBuilder **))ppvOut) == 0LL) )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        v10 = WindowArrangementView::QueryArrangeView(a1, *(_QWORD *)(a1 + 88), a2, &ppvOut);
        v8 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1490LL,
            (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
            (const char *)(unsigned int)v10);
LABEL_20:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
          goto LABEL_21;
        }
        v9 = (int (__fastcall ***)(void *, GUID *, struct IAppLayoutOperationBuilder **))ppvOut;
      }
      v14[0] = 0LL;
      v11 = **v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
      if ( v11(v9, &GUID_521214fe_07d7_470b_b6f3_b9d2354cae32, v14) >= 0 )
      {
        WindowArrangementView::AddTempAppVisualsToLayoutOperation((WindowArrangementView *)a1, v14[0]);
      }
      v12 = (*(__int64 (__fastcall **)(struct ITabletModePositioner *, void *))(*(_QWORD *)v17 + 88LL))(v17, ppvOut);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1503LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
        goto LABEL_20;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
  }
  return 0LL;
}
