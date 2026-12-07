/*
 * XREFs of DpiIndirectCbOpmGetSrmListVersion
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     _guard_dispatch_icall
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiMiracastFindRenderAdapterForSession
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 */

__int64 __fastcall DpiIndirectCbOpmGetSrmListVersion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 RenderAdapterForSession; // rbx
  unsigned int v7; // edi

  AcquireMiniportListMutex();
  RenderAdapterForSession = DpiMiracastFindRenderAdapterForSession();
  if ( RenderAdapterForSession )
  {
    KeEnterCriticalRegion();
    if ( *(_BYTE *)(RenderAdapterForSession + 484) )
    {
      DpiCheckForOutstandingD3Requests(RenderAdapterForSession);
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(RenderAdapterForSession + 168), 1u);
    ReleaseMiniportListMutex();
    if ( *(_DWORD *)(RenderAdapterForSession + 3152) >= 4u )
    {
      DxgkAcquireAdapterOpmI2CSync(*(_QWORD *)(RenderAdapterForSession + 4032));
      DxgkAcquireAdapterDdiSync(*(_QWORD *)(RenderAdapterForSession + 4032), 1);
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(RenderAdapterForSession + 3280))(
             *(_QWORD *)(RenderAdapterForSession + 48),
             a2,
             a3);
      DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(RenderAdapterForSession + 4032));
      DxgkReleaseAdapterOpmI2CSync(*(_QWORD *)(RenderAdapterForSession + 4032));
    }
    else
    {
      WdLogSingleEntry1(2LL, RenderAdapterForSession);
      WdLogGlobalForLineNumber = 1252;
      v7 = -1073741637;
    }
    if ( *(_BYTE *)(RenderAdapterForSession + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(RenderAdapterForSession + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(RenderAdapterForSession + 168));
    KeLeaveCriticalRegion();
    return v7;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1238;
    ReleaseMiniportListMutex();
    return 3221226021LL;
  }
}
