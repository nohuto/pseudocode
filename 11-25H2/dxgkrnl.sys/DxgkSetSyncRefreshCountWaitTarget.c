/*
 * XREFs of DxgkSetSyncRefreshCountWaitTarget
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSetSyncRefreshCountWaitTarget(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rbx
  unsigned int refreshed; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  char v10; // [rsp+30h] [rbp-28h]
  __int128 Destination; // [rsp+38h] [rbp-20h] BYREF

  v3 = (const volatile void *)a1;
  v8 = -1;
  v9 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v10 = 1;
    v8 = 2026;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2026);
    }
  }
  else
  {
    v10 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v8, 2026);
  Destination = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0x10uLL);
  refreshed = DxgkSetSyncRefreshCountWaitTargetInternal(
                Destination,
                DWORD1(Destination),
                DWORD2(Destination),
                HIDWORD(Destination));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v8);
  if ( v10 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v8);
  }
  return refreshed;
}
