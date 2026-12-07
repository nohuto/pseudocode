/*
 * XREFs of AcpiPrmTargetDeviceChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiAcquirePrmInterface
 */

__int64 __fastcall AcpiPrmTargetDeviceChangeCallback(__int64 a1)
{
  int v1; // edi
  __int64 v2; // rax
  __int64 v3; // rax
  PVOID v4; // rbx
  __int64 v5; // rax

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
  if ( !v2 )
  {
    v2 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
  }
  if ( !v2 )
  {
    _InterlockedExchange(&AcpiPrmContext, 0);
    ExWaitForRundownProtectionRelease(&RunRef);
    ((void (__fastcall *)(_QWORD))qword_14008B850)(0LL);
    return (unsigned int)v1;
  }
  v3 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
  if ( !v3 )
  {
    v3 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
  }
  if ( !v3 )
  {
    _InterlockedExchange(&AcpiPrmContext, 0);
    ExWaitForRundownProtectionRelease(&RunRef);
    v4 = qword_14008B830;
    qword_14008B830 = 0LL;
    goto LABEL_15;
  }
  v5 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1;
  if ( !v5 )
  {
    v5 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4;
  }
  if ( !v5 )
  {
    v4 = qword_14008B830;
    v1 = AcpiAcquirePrmInterface(&UnicodeString, 0, dword_14008B838);
    if ( v1 >= 0 )
    {
      _InterlockedExchange(&AcpiPrmContext, 2);
    }
    else
    {
      _InterlockedExchange(&AcpiPrmContext, 0);
    }
LABEL_15:
    if ( v4 )
    {
      IoUnregisterPlugPlayNotification(v4);
    }
  }
  return (unsigned int)v1;
}
