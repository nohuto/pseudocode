/*
 * XREFs of DpiEnableMsBddFallbackDriver
 * Callers:
 *     DpiFdoHandleStopDevice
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
 *     memset
 */

__int64 __fastcall DpiEnableMsBddFallbackDriver(_QWORD *a1, _OWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  void (__fastcall *v8)(__int64, __int128 *, __int64, __int64); // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  struct _GUID *v11; // r8
  __int64 v12; // r8
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax

  if ( qword_14016C1C8 )
  {
    v5 = *(_QWORD *)(qword_14016C1C8 + 64);
    KeEnterCriticalRegion();
    if ( *(_BYTE *)(v5 + 484) )
    {
      DpiCheckForOutstandingD3Requests(v5);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 168), 1u);
    if ( *(_QWORD *)(v5 + 4032) )
    {
      v8 = *(void (__fastcall **)(__int64, __int128 *, __int64, __int64))(v5 + 984);
      v9 = *(_QWORD *)(v5 + 48);
      *(_OWORD *)(v5 + 5784) = *a2;
      LOBYTE(v7) = byte_14016BF1B;
      LOBYTE(v6) = dword_14016C320 == 1;
      v8(v9, &xmmword_14016C280, v6, v7);
      *(_OWORD *)(v5 + 5784) = 0LL;
      byte_14016BF1B = 0;
      DxgkAcquireAdapterStopResetSync(*(_QWORD *)(v5 + 4032), 1);
      DxgkAcquireAdapterCoreSync(*(_QWORD *)(v5 + 4032), 2, v10);
      DXGADAPTER::EnableMsBddFallback(*(DXGADAPTER **)(v5 + 4032), 1, v11, a1);
      DxgkReleaseAdapterCoreSync(*(_QWORD *)(v5 + 4032), 2, v12);
      DxgkReleaseAdapterStopResetSync(*(_QWORD *)(v5 + 4032), 1);
      v13 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v5 + 2848), 1u);
      if ( v13 < 0 )
      {
        WdLogSingleEntry1(2LL, v13);
        WdLogGlobalForLineNumber = 4242;
      }
      if ( *(_QWORD *)(v5 + 2872) )
      {
        v14 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v5 + 2864), 1u);
        if ( v14 < 0 )
        {
          WdLogSingleEntry1(2LL, v14);
          WdLogGlobalForLineNumber = 4254;
        }
      }
      xmmword_14016C290 = 0LL;
      DWORD2(xmmword_14016C290) = -1;
      xmmword_14016C280 = 0LL;
      memset(&xmmword_14016C2A0, 0, 0x80uLL);
      dword_14016C320 = 4;
      DxgkInvalidateQdcCache();
    }
    if ( *(_BYTE *)(v5 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v5 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v5 + 168));
    KeLeaveCriticalRegion();
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741637LL);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 4161;
  }
  return result;
}
