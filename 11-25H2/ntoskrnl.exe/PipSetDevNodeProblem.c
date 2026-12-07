/*
 * XREFs of PipSetDevNodeProblem
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     IopQueueDeviceResetEvent
 *     IoReportDetectedDevice
 *     PiDevCfgProcessDevice
 *     PiInitializeDevice
 *     PipCallDriverAddDevice
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipProcessDevNodeTree
 *     PipProcessEnumeratedChildDevice
 *     PiProcessNewDeviceNode
 *     PiProcessQueryRemoveNoFdo
 *     PiProcessSetDeviceProblem
 *     PiProfileUpdateDeviceTreeCallback
 *     PnpDisableDevice
 *     PnpDriverLoadingFailed
 *     PnpProcessAssignResources
 *     PnpQueryDeviceID
 *     PnpQueryID
 *     PnpRebalance
 *     PnpRemoveLockedDeviceNode
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _PnpGetObjectProperty
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     McTemplateK0pzzqdqd_EtwWriteTransfer
 *     PiAuditDeviceEnableDisableAction
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeFlags
 *     PnpLogDeviceRequiresReboot
 *     PnpTraceSetDevNodeProblem
 *     SeAuditingWithTokenForSubcategory
 */

void __fastcall PipSetDevNodeProblem(__int64 a1, int a2, int a3)
{
  int v6; // edi
  int v7; // esi
  __int64 v8; // r8
  unsigned __int16 *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+60h] [rbp-10h] BYREF
  PVOID P; // [rsp+68h] [rbp-8h] BYREF
  int v19; // [rsp+A0h] [rbp+30h] BYREF
  int v20; // [rsp+B8h] [rbp+48h] BYREF

  P = 0LL;
  v17 = 0;
  v20 = 0;
  v19 = 0;
  v6 = *(_DWORD *)(a1 + 404);
  v7 = *(_DWORD *)(a1 + 408);
  if ( (*(_DWORD *)(a1 + 396) & 0x2000) == 0 || v7 != a3 || v6 != a2 )
  {
    PiPnpRtlBeginOperation((__int64 **)&P);
    PipSetDevNodeFlags(a1, 0x2000u);
    v9 = *(unsigned __int16 **)(a1 + 48);
    *(_DWORD *)(a1 + 404) = a2;
    *(_DWORD *)(a1 + 408) = a3;
    if ( v9 )
    {
      if ( (int)PnpGetObjectProperty(
                  *(_QWORD **)&PiPnpRtlCtx,
                  v9,
                  1u,
                  0LL,
                  0LL,
                  (__int64)DEVPKEY_Device_ProblemStatusOverride,
                  &v19,
                  &v17,
                  4u,
                  (__int64)&v20,
                  0) >= 0
        && v19 == 24
        && v20 == 4
        && v17 )
      {
        *(_DWORD *)(a1 + 408) = v17;
      }
      if ( *(_DWORD *)(a1 + 404) != v6 )
      {
        PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v10, *(unsigned __int16 **)(a1 + 48), 12);
      }
      if ( *(_DWORD *)(a1 + 408) != v7 )
      {
        PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v10, *(unsigned __int16 **)(a1 + 48), 13);
      }
      PnpTraceSetDevNodeProblem(
        a1 + 40,
        a1 + 56,
        *(_DWORD *)(a1 + 300),
        *(_DWORD *)(a1 + 404),
        *(_DWORD *)(a1 + 408),
        v6,
        v7);
      if ( *(_DWORD *)(a1 + 404) == 22 && SeAuditingWithTokenForSubcategory(138, 0LL) )
      {
        PiAuditDeviceEnableDisableAction((unsigned __int16 **)(a1 + 40), v6, *(_DWORD *)(a1 + 404));
      }
      else if ( *(_DWORD *)(a1 + 404) == 14 )
      {
        PnpLogDeviceRequiresReboot(a1);
      }
    }
    v11 = *(unsigned int *)(a1 + 408);
    v12 = 3LL * *(unsigned int *)(a1 + 880);
    *(_QWORD *)(a1 + 8 * v12 + 784) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_DWORD *)(a1 + 8 * v12 + 792) = 1;
    *(_DWORD *)(a1 + 8 * v12 + 796) = a2;
    *(_DWORD *)(a1 + 8 * v12 + 800) = v11;
    *(_DWORD *)(a1 + 880) = ((unsigned __int8)*(_DWORD *)(a1 + 880) + 1) & 3;
    if ( (byte_140EF0313 & 0x20) != 0 )
    {
      LODWORD(v16) = v7;
      LODWORD(v15) = v6;
      LODWORD(v14) = v11;
      LODWORD(v13) = a2;
      McTemplateK0pzzqdqd_EtwWriteTransfer(
        v12,
        v11,
        v8,
        a1,
        *(_QWORD *)(a1 + 48),
        *(_QWORD *)(a1 + 64),
        v13,
        v14,
        v15,
        v16);
    }
    if ( P )
    {
      PiPnpRtlEndOperation((PVOID **)P);
    }
  }
}
