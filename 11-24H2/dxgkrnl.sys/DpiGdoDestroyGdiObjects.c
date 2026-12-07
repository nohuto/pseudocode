/*
 * XREFs of DpiGdoDestroyGdiObjects
 * Callers:
 *     DpiFdoCreateRelatedObjects
 *     DpiFdoDestroyRelatedObjects
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiAppendNumberToString
 *     DxgkReleaseGdiViewId
 *     Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiGdoDestroyGdiObjects(__int64 a1, char a2)
{
  __int64 v2; // rdi
  NTSTATUS v4; // eax
  unsigned __int32 v5; // ebx
  __int64 result; // rax
  _QWORD *v7; // r12
  _QWORD *v8; // rbx
  NTSTATUS v9; // eax
  unsigned __int32 v10; // esi
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  PCWSTR ValueName[2]; // [rsp+30h] [rbp-38h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  if ( (unsigned int)Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledDeviceUsageNoInline()
    && a2
    && (v4 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 64), DpiGdoDestroyGdiObjects, File, 1u, 0x20u), v5 = v4, v4 < 0) )
  {
    WdLogSingleEntry3(0LL, 275LL, 21LL, v4);
    result = v5;
    WdLogGlobalForLineNumber = 530;
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v2 + 3720), Executive, 0, 0, 0LL);
    v7 = (_QWORD *)(v2 + 3704);
    while ( 1 )
    {
      v8 = (_QWORD *)*v7;
      if ( (_QWORD *)*v7 == v7 )
      {
        break;
      }
      SymbolicLinkName = 0LL;
      v9 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)v8 + 2, v8, File, 1u, 0x20u);
      v10 = v9;
      if ( v9 < 0 )
      {
        WdLogSingleEntry3(0LL, 275LL, 21LL, v9);
        WdLogGlobalForLineNumber = 572;
        goto LABEL_26;
      }
      IoSetDeviceInterfaceState((PUNICODE_STRING)v8 + 10, 0);
      v11 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 || (v12 = (_QWORD *)v8[1], (_QWORD *)*v12 != v8) )
      {
        __fastfail(3u);
      }
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
      --*(_DWORD *)(v2 + 3776);
      KeReleaseMutex((PRKMUTEX)(v2 + 3720), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(v2 + 168));
      if ( (unsigned int)Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledDeviceUsageNoInline() && a2 )
      {
        KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 40) + 72LL), 0);
      }
      ReleaseMiniportListMutex();
      IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)v8 + 2, v8, 0x20u);
      AcquireMiniportListMutex();
      if ( (unsigned int)Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledDeviceUsageNoInline() && a2 )
      {
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 40) + 72LL), Executive, 0, 0, 0LL);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v2 + 168), 1u);
      KeWaitForSingleObject((PVOID)(v2 + 3720), Executive, 0, 0, 0LL);
      if ( !*(_BYTE *)(v2 + 2847) )
      {
        v13 = v8[3];
        *(_OWORD *)ValueName = 0LL;
        v14 = *(_QWORD *)(v13 + 64);
        if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 64LL) + 2847LL)
          && (int)DpiAppendNumberToString(L"\\Device\\Video", *(_DWORD *)(v14 + 152), (PUNICODE_STRING)ValueName) >= 0 )
        {
          RtlDeleteRegistryValue(4u, L"VIDEO", ValueName[1]);
          RtlFreeUnicodeString((PUNICODE_STRING)ValueName);
        }
        if ( (int)DpiAppendNumberToString(L"\\DosDevices\\DISPLAY", *((_DWORD *)v8 + 38) + 1, &SymbolicLinkName) >= 0 )
        {
          IoDeleteSymbolicLink(&SymbolicLinkName);
          RtlFreeUnicodeString(&SymbolicLinkName);
        }
      }
      RtlFreeUnicodeString((PUNICODE_STRING)v8 + 10);
      DxgkReleaseGdiViewId(*(_BYTE *)(v2 + 2847), *(_QWORD *)(v2 + 5896), *((_DWORD *)v8 + 38), 0);
      IoDeleteDevice((PDEVICE_OBJECT)v8[3]);
    }
    v10 = 0;
LABEL_26:
    KeReleaseMutex((PRKMUTEX)(v2 + 3720), 0);
    if ( (unsigned int)Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledDeviceUsageNoInline() && a2 )
    {
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 64), DpiGdoDestroyGdiObjects, 0x20u);
    }
    return v10;
  }
  return result;
}
