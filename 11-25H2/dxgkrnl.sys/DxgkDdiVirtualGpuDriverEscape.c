/*
 * XREFs of DxgkDdiVirtualGpuDriverEscape
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?FindVirtualGpuByLuid@ADAPTER_RENDER@@QEAAPEAUDXGK_VIRTUAL_GPU@@W4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiVirtualGpuDriverEscape(__int64 a1, int a2, struct _LUID *a3, _DWORD *a4)
{
  struct DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax

  VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(*(_QWORD *)(a1 + 3176), a2, a3);
  if ( VirtualGpuByLuid )
  {
    *a4 = *((_DWORD *)VirtualGpuByLuid + 6);
    return (*(__int64 (__fastcall **)(struct DXGK_VIRTUAL_GPU *, _DWORD *))(*(_QWORD *)VirtualGpuByLuid + 40LL))(
             VirtualGpuByLuid,
             a4);
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2277;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Partition is not found", 2277LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
}
