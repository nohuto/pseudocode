/*
 * XREFs of ?GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QEBAXXZ
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiManager::GetAutohideImmuneWorkArea(IUnknown **this, struct tagRECT *a2)
{
  const RECT *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  EdgeTelemetry *v7; // rcx
  __int64 *v8; // rax
  HRESULT Service; // eax
  unsigned __int32 v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v4 = (const RECT *)((char *)this + 148);
  *a2 = *v4;
  if ( IsRectEmpty(v4) )
  {
    if ( EdgeTelemetry::IsEnabled(v5) )
    {
      wil::details::static_lazy<EdgeTelemetry>::get(
        v6,
        (void (__cdecl *)())_lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
      EdgeTelemetry::EdgeUiAutoHideImmuneWorkAreaUnavailable_(v7);
    }
    v14 = 0LL;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v14);
    Service = IUnknown_QueryService(
                *(this - 16),
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)v8);
    v10 = Service;
    if ( Service < 0 )
    {
      v11 = 1624LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)(unsigned int)Service);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      return v10;
    }
    Service = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v14 + 88LL))(v14, a2);
    v10 = Service;
    if ( Service < 0 )
    {
      v11 = 1625LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
  return 0LL;
}
