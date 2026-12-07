/*
 * XREFs of DpiDisableMsBddFallbackDriver
 * Callers:
 *     DpiDisableMsBddFallbackDriverWorkItem
 *     DpiFdoStartAdapterThreadImpl
 * Callees:
 *     ?EnableMsBddFallback@DXGADAPTER@@QEAAXEAEAU_GUID@@PEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     _guard_dispatch_icall
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DxgkAcquireAdapterCoreSync
 *     DxgkAcquireAdapterStopResetSync
 *     DxgkInvalidateQdcCache
 *     DxgkReleaseAdapterCoreSync
 *     DxgkReleaseAdapterStopResetSync
 *     Feature_RestAllPairedDeviceWhenDodIsStopped__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiDisableMsBddFallbackDriver(_OWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 v4; // r8
  struct _GUID *v5; // r8
  __int64 v6; // r8
  NTSTATUS v7; // eax
  void *v8; // rbx
  struct DXGGLOBAL *Global; // rax
  void (__fastcall *v10)(__int64, __int128 *); // rax
  __int64 v11; // rcx

  if ( qword_14016D148 )
  {
    v3 = *(_QWORD *)(qword_14016D148 + 64);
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
    if ( (unsigned int)Feature_RestAllPairedDeviceWhenDodIsStopped__private_IsEnabledDeviceUsageNoInline() )
    {
      v8 = *(void **)(v3 + 4032);
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::IterateAdaptersWithCallback(
        (__int64)Global,
        (__int64 (__fastcall *)(_QWORD *, void *))DxgkInvalidatePairedDeviceForStopCallBack,
        v8,
        2);
    }
    v10 = *(void (__fastcall **)(__int64, __int128 *))(v3 + 992);
    v11 = *(_QWORD *)(v3 + 48);
    *(_OWORD *)(v3 + 5784) = *a1;
    v10(v11, &xmmword_14016D200);
    *(_OWORD *)(v3 + 5784) = 0LL;
    dword_14016D2A0 = 2;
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
