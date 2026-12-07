/*
 * XREFs of ??$Make@VCMonitor@@PEAUStreamConnectionSettings@@_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMonitor@@@12@$$QEAPEAUStreamConnectionSettings@@$$QEA_N@Z
 * Callers:
 *     ?Initialize@CaptureMonitor@CMonitorManager@@QEAAJPEAUICapabilityUsageSession@Management@CapabilityAccess@Internal@Windows@@@Z
 * Callees:
 *     ??0CMonitor@@QEAA@PEAUStreamConnectionSettings@@_N@Z
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
CMonitor **__fastcall Microsoft::WRL::Details::Make<CMonitor,StreamConnectionSettings *,bool>(
        CMonitor **a1,
        struct StreamConnectionSettings **a2,
        char *a3)
{
  void *v6; // rax
  CMonitor *v7; // rdi
  void *v9; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new[](0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v6;
  if ( v6 )
  {
    v7 = CMonitor::CMonitor((CMonitor *)v6, *a2, *a3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(CMonitor *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v7;
    v9 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v9);
  return a1;
}
