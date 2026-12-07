/*
 * XREFs of PiPnpRtlInit
 * Callers:
 *     IopInitializePlugPlayServices
 *     PnpBootPhaseComplete
 * Callees:
 *     _PnpCtxOpenMachine
 *     _PnpCtxRegisterMachineNode
 *     _PnpCtxRegOpenKey
 *     _PnpCtxSetNtPlugPlayRoutine
 *     CmIsStateSeparationEnabled
 *     ExInitializeResourceLite
 *     PiDrvDbInit
 *     ZwClose
 */

__int64 __fastcall PiPnpRtlInit(unsigned int a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-28h]
  int v13; // [rsp+28h] [rbp-20h]
  void *v14; // [rsp+28h] [rbp-20h]
  HANDLE Handle; // [rsp+58h] [rbp+10h] BYREF

  Handle = 0LL;
  if ( a1 )
  {
    return (unsigned int)PiDrvDbInit(a1);
  }
  qword_140F8BCA8 = (__int64)&PiPnpRtlActiveOperations;
  PiPnpRtlActiveOperations = (__int64)&PiPnpRtlActiveOperations;
  v2 = ExInitializeResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
  if ( v2 >= 0 )
  {
    v2 = ExInitializeResourceLite(&PiPnpRtlActiveOperationsLock);
    if ( v2 >= 0 )
    {
      v2 = PnpCtxOpenMachine(v3, 0LL, v4, 0LL, v12, v13, &PiPnpRtlCtx);
      if ( v2 >= 0 )
      {
        if ( !CmIsStateSeparationEnabled()
          || (int)PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, (char *)0x80000002LL, L"DEVICES", 0, 0x2000000u, &Handle) < 0
          || (v2 = PnpCtxRegisterMachineNode(v5, L"DEVICES", 2, v6, (__int64)Handle, v14), ZwClose(Handle), v2 >= 0) )
        {
          v2 = PnpCtxSetNtPlugPlayRoutine(v5, 1, (__int64)PiPnpRtlGetDeviceNtPropertyRoutine);
          if ( v2 >= 0 )
          {
            v2 = PnpCtxSetNtPlugPlayRoutine(v7, 2, (__int64)PiPnpRtlGetDeviceStatus);
            if ( v2 >= 0 )
            {
              v2 = PnpCtxSetNtPlugPlayRoutine(v8, 3, (__int64)PiPnpRtlGetDeviceRelatedDeviceRoutine);
              if ( v2 >= 0 )
              {
                v2 = PnpCtxSetNtPlugPlayRoutine(v9, 4, (__int64)PiPnpRtlGetDeviceRelationsList);
                if ( v2 >= 0 )
                {
                  v2 = PnpCtxSetNtPlugPlayRoutine(v10, 5, (__int64)PiPnpRtlGetDeviceInterfaceEnabled);
                  if ( v2 >= 0 )
                  {
                    _InterlockedExchange64(
                      (volatile __int64 *)(*(_QWORD *)&PiPnpRtlCtx + 488LL),
                      (__int64)PiPnpRtlObjectActionCallback);
                    _InterlockedExchange64(
                      (volatile __int64 *)(*(_QWORD *)&PiPnpRtlCtx + 504LL),
                      (__int64)PiPnpRtlCmActionCallback);
                    _InterlockedExchange64(
                      (volatile __int64 *)(*(_QWORD *)&PiPnpRtlCtx + 496LL),
                      (__int64)PiPnpRtlObjectEventCallback);
                    return (unsigned int)PiDrvDbInit(a1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v2;
}
