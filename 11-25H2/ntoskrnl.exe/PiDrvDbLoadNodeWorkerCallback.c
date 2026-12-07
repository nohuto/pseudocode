/*
 * XREFs of PiDrvDbLoadNodeWorkerCallback
 * Callers:
 *     <none>
 * Callees:
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     _SysCtxRegOpenKey
 *     KeSetEvent
 *     PiDrvDbLoadHive
 *     PiDrvDbSetupNodeHive
 *     PiDrvDbUnloadHive
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     ZwClose
 *     ZwResetEvent
 *     ZwSetEvent
 */

NTSTATUS __fastcall PiDrvDbLoadNodeWorkerCallback(__int64 a1)
{
  unsigned __int16 *v1; // rsi
  UNICODE_STRING *v3; // r14
  int v4; // eax
  int v5; // edi
  NTSTATUS result; // eax
  void **v7; // r15
  _DWORD *v8; // rdi
  NTSTATUS v9; // r14d
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // r9
  unsigned __int16 *v13; // rdx
  int v14; // [rsp+A0h] [rbp+38h] BYREF
  int v15; // [rsp+A8h] [rbp+40h] BYREF
  unsigned int v16; // [rsp+B0h] [rbp+48h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp+50h] BYREF

  Handle = 0LL;
  v1 = (unsigned __int16 *)(a1 + 16);
  v15 = 0;
  v16 = 0;
  v14 = 1;
  PnpDiagnosticTraceObject(&KMPnPEvt_DriverDatabaseLoad_Start, (unsigned __int16 *)(a1 + 16));
  PnpDiagnosticTraceObject(&KMPnPEvt_DriverDatabaseLoaded_Start, v1);
  v3 = (UNICODE_STRING *)(a1 + 32);
  v4 = PiDrvDbLoadHive((UNICODE_STRING *)(a1 + 32), (UNICODE_STRING *)(a1 + 48), 0, &Handle);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = (void **)(a1 + 72);
    if ( (int)SysCtxRegOpenKey(0LL, (__int64)Handle, L"DriverDatabase", 0, 0x2000000u, (HANDLE *)(a1 + 72)) < 0 )
    {
      *(_BYTE *)(a1 + 80) = 1;
    }
    else
    {
      if ( *(_QWORD *)(a1 + 480) == 0xFFFFFFFFLL )
      {
        if ( (int)PnpGetObjectProperty(
                    *(_QWORD **)&PiPnpRtlCtx,
                    *(unsigned __int16 **)(a1 + 24),
                    7u,
                    *v7,
                    0LL,
                    (__int64)DEVPKEY_DriverDatabase_UnloadTimeout,
                    &v14,
                    &v16,
                    4u,
                    (__int64)&v15,
                    0) >= 0
          && v14 == 7
          && v15 == 4 )
        {
          v10 = v16;
        }
        else
        {
          v10 = 120000LL;
          v16 = 120000;
        }
        if ( (_DWORD)v10 != -1 )
        {
          *(_QWORD *)(a1 + 480) = -10000 * v10;
        }
      }
      v8 = (_DWORD *)(a1 + 496);
      if ( *(_DWORD *)(a1 + 496) == 259 )
      {
        if ( (int)PnpGetObjectProperty(
                    *(_QWORD **)&PiPnpRtlCtx,
                    *(unsigned __int16 **)(a1 + 24),
                    7u,
                    *v7,
                    0LL,
                    (__int64)DEVPKEY_DriverDatabase_SetupOptions,
                    &v14,
                    (void *)(a1 + 492),
                    4u,
                    (__int64)&v15,
                    0) < 0
          || v14 != 7
          || v15 != 4 )
        {
          *(_DWORD *)(a1 + 492) = 51;
        }
        if ( (int)PnpGetObjectProperty(
                    *(_QWORD **)&PiPnpRtlCtx,
                    *(unsigned __int16 **)(a1 + 24),
                    7u,
                    *v7,
                    0LL,
                    (__int64)DEVPKEY_DriverDatabase_SetupStatus,
                    &v14,
                    (void *)(a1 + 496),
                    4u,
                    (__int64)&v15,
                    0) < 0
          || v14 != 24
          || v15 != 4 )
        {
          *v8 = 259;
        }
        if ( *v8 == 259 )
        {
          v11 = PiDrvDbSetupNodeHive(a1, *(const WCHAR **)(a1 + 24));
          v12 = *(_QWORD *)(a1 + 72);
          v13 = *(unsigned __int16 **)(a1 + 24);
          *(_DWORD *)(a1 + 496) = v11;
          PnpSetObjectProperty(
            *(_QWORD **)&PiPnpRtlCtx,
            v13,
            7u,
            v12,
            0LL,
            (__int64)DEVPKEY_DriverDatabase_SetupStatus,
            24,
            a1 + 496,
            4u,
            0);
        }
      }
      v3 = (UNICODE_STRING *)(a1 + 32);
      v1 = (unsigned __int16 *)(a1 + 16);
    }
    ZwClose(Handle);
    ZwResetEvent(*(HANDLE *)(a1 + 472), 0LL);
    v9 = PiDrvDbUnloadHive(v3, *(void **)(a1 + 472));
    if ( v9 == STATUS_PENDING )
    {
      v5 = 0;
      goto LABEL_6;
    }
    ZwSetEvent(*(HANDLE *)(a1 + 472), 0LL);
    v5 = 0;
    if ( v9 >= 0 )
    {
      v5 = v9;
    }
  }
  else if ( v4 == -1073741772 || v4 == -1073741766 )
  {
    *(_BYTE *)(a1 + 80) = 1;
  }
  if ( v5 == -1073741431 )
  {
    v5 = -1073741077;
  }
LABEL_6:
  *(_DWORD *)(a1 + 256) = v5;
  KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
  result = PnpDiagnosticTraceObjectWithStatus(&KMPnPEvt_DriverDatabaseLoad_Stop, v1, v5);
  if ( v5 < 0 )
  {
    return PnpDiagnosticTraceObjectWithStatus(&KMPnPEvt_DriverDatabaseLoaded_Stop, v1, v5);
  }
  return result;
}
