/*
 * XREFs of DpiDisableMsBddFallbackDriver
 * Callers:
 *     DpiDisableMsBddFallbackDriverWorkItem
 *     DpiFdoStartAdapterThreadImpl
 * Callees:
 *     ?EnableMsBddFallback@DXGADAPTER@@QEAAXEAEAU_GUID@@PEAX@Z
 *     _guard_dispatch_icall
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DxgkAcquireAdapterCoreSync
 *     DxgkAcquireAdapterStopResetSync
 *     DxgkInvalidateQdcCache
 *     DxgkReleaseAdapterCoreSync
 *     DxgkReleaseAdapterStopResetSync
 */

__int64 __fastcall DpiDisableMsBddFallbackDriver(_OWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // r8
  struct _GUID *v5; // r8
  __int64 v6; // r8
  NTSTATUS v7; // eax
  void (__fastcall *v8)(__int64, __int128 *); // rax
  __int64 v9; // rcx

  if ( qword_14016C1C8 )
  {
    v3 = *(_QWORD *)(qword_14016C1C8 + 64);
    KeEnterCriticalRegion();
    if ( *(_BYTE *)(v3 + 484) )
    {
      DpiCheckForOutstandingD3Requests(v3);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 168), 1u);
    DxgkAcquireAdapterStopResetSync(*(_QWORD *)(v3 + 4032), 1);
    DxgkAcquireAdapterCoreSync(*(_QWORD *)(v3 + 4032), 2, v4);
    DXGADAPTER::EnableMsBddFallback(*(DXGADAPTER **)(v3 + 4032), 0, v5, 0LL);
    DxgkReleaseAdapterCoreSync(*(_QWORD *)(v3 + 4032), 2, v6);
    DxgkReleaseAdapterStopResetSync(*(_QWORD *)(v3 + 4032), 1);
    v7 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v3 + 2848), 0);
    if ( *(_QWORD *)(v3 + 2872) )
    {
      v7 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v3 + 2864), 0);
    }
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 4374;
    }
    v8 = *(void (__fastcall **)(__int64, __int128 *))(v3 + 992);
    v9 = *(_QWORD *)(v3 + 48);
    *(_OWORD *)(v3 + 5784) = *a1;
    v8(v9, &xmmword_14016C280);
    *(_OWORD *)(v3 + 5784) = 0LL;
    dword_14016C320 = 2;
    DxgkInvalidateQdcCache();
    if ( *(_BYTE *)(v3 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v3 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 168));
    KeLeaveCriticalRegion();
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741637LL);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 4316;
  }
  return result;
}
