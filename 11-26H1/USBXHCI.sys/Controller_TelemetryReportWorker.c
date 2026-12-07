/*
 * XREFs of Controller_TelemetryReportWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_InitiateRecovery
 *     Controller_TelemetryReport
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

LONG __fastcall Controller_TelemetryReportWorker(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r14
  __int64 v4; // rbx
  KIRQL v5; // al
  __int64 v6; // rcx
  unsigned int v7; // r12d
  NTSTATUS v8; // eax
  PDEVICE_OBJECT *Pool2; // rax
  __int64 v10; // rsi
  NTSTATUS v11; // eax
  __int128 *i; // rdi
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int128 v17; // [rsp+30h] [rbp-10h] BYREF
  ULONG ActualNumberDeviceObjects; // [rsp+78h] [rbp+38h] BYREF
  ULONG v19; // [rsp+80h] [rbp+40h] BYREF

  v19 = 0;
  v17 = 0LL;
  ActualNumberDeviceObjects = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3048))(WdfDriverGlobals, a1);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v2,
         off_140070310);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006FFA0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v3 + 72), 4u, 4u, 0x110u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
  KeWaitForSingleObject((PVOID)(v4 + 24), Executive, 0, 0, 0LL);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 16));
  v6 = *(_QWORD *)v4;
  if ( *(_QWORD *)v4 == v4 )
  {
    *((_QWORD *)&v17 + 1) = &v17;
    *(_QWORD *)&v17 = &v17;
  }
  else
  {
    v17 = *(_OWORD *)v4;
    *(_QWORD *)(v6 + 8) = &v17;
    **((_QWORD **)&v17 + 1) = &v17;
    *(_QWORD *)(v4 + 8) = v4;
    *(_QWORD *)v4 = v4;
  }
  v7 = *(_DWORD *)(v4 + 80);
  *(_DWORD *)(v4 + 80) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 16), v5);
  v8 = IoEnumerateDeviceObjectList(g_UsbXhciDriverObject, 0LL, 0, &ActualNumberDeviceObjects);
  if ( v8 == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = (PDEVICE_OBJECT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * ActualNumberDeviceObjects, 'ICHX');
    v10 = (__int64)Pool2;
    if ( Pool2 )
    {
      v11 = IoEnumerateDeviceObjectList(g_UsbXhciDriverObject, Pool2, 8 * ActualNumberDeviceObjects, &v19);
      if ( v11 >= 0 )
      {
        for ( i = (__int128 *)v17; &v17 != i; i = *(__int128 **)i )
        {
          Controller_TelemetryReport(v3, v4, (__int64)i, v10, ActualNumberDeviceObjects);
        }
        v19 = 0;
        if ( ActualNumberDeviceObjects )
        {
          v13 = 0LL;
          do
          {
            ObfDereferenceObject(*(PVOID *)(v10 + 8 * v13));
            v13 = v19 + 1;
            v19 = v13;
          }
          while ( (unsigned int)v13 < ActualNumberDeviceObjects );
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v3 + 72),
          2u,
          4u,
          0x113u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          v11);
      }
      v14 = (void *)v10;
      goto LABEL_22;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v3 + 72), 2u, 4u, 0x112u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(v3 + 72), 2u, 4u, 0x111u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, v8);
  }
  while ( 1 )
  {
    v14 = (void *)v17;
    if ( (__int128 *)v17 == &v17 )
    {
      break;
    }
    if ( *(__int128 **)(v17 + 8) != &v17 || (v15 = *(_QWORD *)v17, *(_QWORD *)(*(_QWORD *)v17 + 8LL) != (_QWORD)v17) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v17 = *(_QWORD *)v17;
    *(_QWORD *)(v15 + 8) = &v17;
LABEL_22:
    ExFreePoolWithTag(v14, 'ICHX');
  }
  Controller_InitiateRecovery((_QWORD *)v3, v4, v7);
  return KeReleaseMutex((PRKMUTEX)(v4 + 24), 0);
}
