/*
 * XREFs of ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801D4F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4D4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x180097B2C (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180097CA4 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x180097E64 (--$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QE.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x180097EA8 (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x180097EE8 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x1800BF9E0 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5170 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z @ 0x18010618C (--4-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z.c)
 *     ?EdgeUiTouchInvoked_@EdgeTelemetry@@QEBAXI@Z @ 0x1801D4168 (-EdgeUiTouchInvoked_@EdgeTelemetry@@QEBAXI@Z.c)
 *     IsDirectXAppRunningFullScreen @ 0x180373DF8 (IsDirectXAppRunningFullScreen.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEdgeUiManager::TouchSwipeStart(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        bool a3,
        struct tagPOINT a4,
        bool *ppv,
        struct IEdgeUiTouchInvocation **a6,
        struct IEdgeUiTouchInvocation **a7)
{
  int v9; // r14d
  CEdgeUiManager *v10; // r12
  unsigned int v11; // eax
  __int64 v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rcx
  EdgeTelemetry *v15; // rcx
  struct IEdgeUiTouchInvocation *v16; // rbx
  int (__fastcall *v17)(struct IEdgeUiTouchInvocation *, GUID *, __int64 *); // rsi
  char v18; // r9
  struct IEdgeUiInput *v19; // rbx
  __int64 v21; // [rsp+30h] [rbp-10h] BYREF
  struct IEdgeUiTouchInvocation *v22; // [rsp+38h] [rbp-8h] BYREF
  struct IUnknown v23; // [rsp+80h] [rbp+40h] BYREF
  struct IEdgeUiInput *v24; // [rsp+88h] [rbp+48h]
  bool v25; // [rsp+90h] [rbp+50h]

  v25 = a3;
  v24 = a2;
  *ppv = 0;
  *a6 = 0LL;
  *a7 = 0LL;
  v9 = -2147024809;
  v10 = (CEdgeUiManager *)((char *)this - 160);
  v11 = CEdgeUiManager::_IndexFromEdgeInput(
          (__int64)this - 160,
          (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2);
  v12 = (int)v11;
  if ( v11 <= 3 )
  {
    if ( (unsigned int)IsDirectXAppRunningFullScreen()
      || CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v10, v12) )
    {
      return (unsigned int)-2147467259;
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    LODWORD(v21) = v12;
    v22 = 0LL;
    LODWORD(v23.__vftable) = 4;
    EdgeTelemetry::EdgeUiInvoked<enum EDGEUI_INDEX &,enum RAW_INPUT_TYPE>((int *)&v21, (int *)&v23);
    if ( EdgeTelemetry::IsEnabled(v13) )
    {
      wil::details::static_lazy<EdgeTelemetry>::get(
        v14,
        (void (__cdecl *)())_lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
      EdgeTelemetry::EdgeUiTouchInvoked_(v15, v12);
    }
    v9 = CEdgeUiManager::_AcquireInvokerForComponent(
           (__int64)v10,
           dword_180430AB8[v12],
           &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef,
           (void **)&v22);
    if ( v9 < 0 )
      goto LABEL_21;
    v21 = 0LL;
    v16 = v22;
    v17 = **(int (__fastcall ***)(struct IEdgeUiTouchInvocation *, GUID *, __int64 *))v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    if ( v17(v16, &GUID_dec04b18_357e_41d8_9b71_b991243bea34, &v21) < 0
      || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21) )
    {
      LOBYTE(v23.__vftable) = 0;
      v19 = v24;
      if ( (int)CEdgeUiManager::_TryShowEdgeHint((IUnknown **)v10, v24, v25, v18, a4, &v23) >= 0
        && LOBYTE(v23.__vftable) )
      {
        *ppv = 1;
        v9 = 0;
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
LABEL_21:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        return (unsigned int)v9;
      }
    }
    else
    {
      v19 = v24;
    }
    Microsoft::WRL::ComPtr<IEdgeUiInput>::operator=((__int64 *)this + 43, (__int64)v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v22);
    *a6 = v22;
    if ( (_DWORD)v12 == 2 )
      CEdgeUiManager::_AcquireInvokerForComponent(
        (__int64)v10,
        4,
        &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef,
        (void **)a7);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_UIHostNoLaunch, 0LL, 4u, &GUID_37c994e7_432b_4834_a2f7_dce1f13b834b, (LPVOID *)&ppv) >= 0 )
      (*(void (__fastcall **)(bool *))(*(_QWORD *)ppv + 40LL))(ppv);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&EdgeUi_Invoke_Continuous_Start,
        dword_180430AB8[v12]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_20;
  }
  return (unsigned int)v9;
}
