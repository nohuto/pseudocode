/*
 * XREFs of ?CommonConstructor@CInterfaceCallContext@@AEAAXPEAXPEAU_IRP@@EW4AdapterLockAcquireType@@EEE@Z
 * Callers:
 *     ??0CInterfaceCallContext@@QEAA@PEAU_FDO_CONTEXT@@W4LocksToAcquire@@@Z
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 * Callees:
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiDisableD3Requests
 *     DpiEnableD3Requests
 *     DxgkAcquireAdapterReference
 *     DxgkAcquireAdapterStopResetSync
 *     DxgkReleaseAdapterStopResetSync
 *     Feature_DisplayMux_CheckDeviceStarted__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CInterfaceCallContext::CommonConstructor(
        __int64 a1,
        __int64 a2,
        struct _IRP *a3,
        char a4,
        int a5,
        char a6,
        char a7,
        char a8)
{
  _IO_REMOVE_LOCK *v8; // rdx
  NTSTATUS v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // ecx
  struct _DEVICE_OBJECT *v15; // rcx
  int v16; // eax
  unsigned __int64 *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  char v22; // cl
  int v23; // eax
  __int64 v24; // rcx

  *(_QWORD *)a1 = a2;
  v8 = *(_IO_REMOVE_LOCK **)(a2 + 64);
  *(_QWORD *)(a1 + 8) = v8;
  if ( a4 )
  {
    v11 = IoAcquireRemoveLockEx(v8 + 2, v8, File, 1u, 0x20u);
    *(_DWORD *)(a1 + 32) = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 240;
      return;
    }
    *(_BYTE *)(a1 + 36) = 1;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 4032LL);
  if ( !a6 )
  {
    KeEnterCriticalRegion();
    v12 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v12 + 484) )
    {
      DpiCheckForOutstandingD3Requests(v12);
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 8) + 168LL), 1u);
    *(_BYTE *)(a1 + 40) = 1;
    if ( (unsigned int)Feature_DisplayMux_CheckDeviceStarted__private_IsEnabledDeviceUsageNoInline() )
    {
      v13 = *(_QWORD *)(a1 + 8);
      v14 = *(_DWORD *)(v13 + 236);
      if ( v14 != 2 && (*(_DWORD *)(v13 + 240) != 2 || ((v14 - 3) & 0xFFFFFFFC) != 0 || v14 == 4) )
      {
        *(_DWORD *)(a1 + 32) = -1073741130;
        return;
      }
    }
  }
  if ( a8 )
  {
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 8) + 3440LL), 1u);
    *(_BYTE *)(a1 + 42) = 1;
  }
  if ( a5 )
  {
    v15 = *(struct _DEVICE_OBJECT **)a1;
    *(_BYTE *)(a1 + 38) = a5 == 2;
    v16 = DpiAcquireCoreSyncAccessSafe(v15, a5 == 2);
    *(_DWORD *)(a1 + 32) = v16;
    if ( v16 >= 0 )
    {
      v17 = (unsigned __int64 *)(*(_QWORD *)(a1 + 8) + 5560LL);
      *(_BYTE *)(a1 + 37) = 1;
      ExAcquirePushLockExclusiveEx(v17, 0);
      goto LABEL_30;
    }
    goto LABEL_35;
  }
  if ( !a6 )
  {
    goto LABEL_35;
  }
  KeEnterCriticalRegion();
  v18 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v18 + 484) )
  {
    DpiDisableD3Requests(*(_QWORD *)(v18 + 24));
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 8) + 168LL), 1u);
  v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 4032LL);
  if ( v19 )
  {
    v20 = DxgkAcquireAdapterStopResetSync(v19, 0);
  }
  else
  {
    v20 = -1073741661;
  }
  *(_DWORD *)(a1 + 32) = v20;
  v21 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v21 + 484) )
  {
    DpiEnableD3Requests(*(_QWORD *)(v21 + 24));
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 8) + 168LL));
  KeLeaveCriticalRegion();
  if ( *(int *)(a1 + 32) >= 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 4032LL) + 200LL) == 1 )
    {
      *(_BYTE *)(a1 + 39) = 1;
LABEL_30:
      if ( !a3 || (v22 = 0, !a3->RequestorMode) )
      {
        v22 = 1;
      }
      *(_BYTE *)(*(_QWORD *)(a1 + 8) + 5604LL) = v22;
      goto LABEL_35;
    }
    DxgkReleaseAdapterStopResetSync(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 4032LL), 0);
    *(_DWORD *)(a1 + 32) = -1073741130;
LABEL_35:
    if ( *(int *)(a1 + 32) >= 0 && *(_BYTE *)(a1 + 40) && a7 )
    {
      v23 = DxgkAcquireAdapterReference(*(_QWORD *)(a1 + 16), (_QWORD *)(a1 + 24));
      *(_DWORD *)(a1 + 32) = v23;
      if ( v23 >= 0 )
      {
        v24 = *(_QWORD *)(a1 + 8);
        *(_BYTE *)(a1 + 41) = 1;
        if ( *(_BYTE *)(v24 + 484) )
        {
          DpiEnableD3Requests(*(_QWORD *)(v24 + 24));
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 8) + 168LL));
        KeLeaveCriticalRegion();
        *(_BYTE *)(a1 + 40) = 0;
      }
      else
      {
        WdLogSingleEntry1(2LL, v23);
        WdLogGlobalForLineNumber = 180;
      }
    }
  }
}
