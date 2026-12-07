/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCComputeScribbleScheduler@@U?$default_delete@VCComputeScribbleScheduler@@@std@@@std@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?Initialize@CComputeScribbleRenderer@@AEAAJPEAVIOverlayMonitorTarget@@@Z
 * Callees:
 *     ??R?$default_delete@VCComputeScribbleScheduler@@@std@@QEBAXPEAVCComputeScribbleScheduler@@@Z
 */

void __fastcall wil::details::out_param_t<std::unique_ptr<CComputeScribbleScheduler>>::~out_param_t<std::unique_ptr<CComputeScribbleScheduler>>(
        __int64 a1)
{
  CComputeScribbleScheduler *v1; // rdx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(CComputeScribbleScheduler ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      std::default_delete<CComputeScribbleScheduler>::operator()(a1, v1);
    }
  }
}
