/*
 * XREFs of PipClearDevNodeProblem
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     IoReportDetectedDevice
 *     PiDevCfgProcessDevice
 *     PipAttemptDependentStart
 *     PipCallDriverAddDevice
 *     PiProcessClearDeviceProblem
 *     PiProcessNewDeviceNode
 *     PiProcessQueryRemoveNoFdo
 *     PiProcessResourceRequirementsChanged
 *     PiProfileUpdateDeviceTreeCallback
 *     PiRestartRemovalRelations
 *     PnpDisableDevice
 *     PnpProcessAssignResourcesWorker
 *     PnpProcessQueryRemoveAndEject
 *     PnpRebalance
 *     PnpRemoveLockedDeviceNode
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     _PnpSetObjectProperty
 *     McTemplateK0pzzqdqd_EtwWriteTransfer
 *     PiAuditDeviceEnableDisableAction
 *     PipClearDevNodeFlags
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PnpTraceClearDevNodeProblem
 *     SeAuditingWithTokenForSubcategory
 */

void __fastcall PipClearDevNodeProblem(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // esi
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int16 *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+48h] [rbp-10h]
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  P = 0LL;
  v2 = *(_DWORD *)(a1 + 404);
  v3 = *(_DWORD *)(a1 + 408);
  if ( (*(_DWORD *)(a1 + 396) & 0x2000) != 0 || v2 )
  {
    PiPnpRtlBeginOperation((__int64 **)&P);
    PipClearDevNodeFlags(a1, 0x2000);
    v6 = *(unsigned __int16 **)(a1 + 48);
    *(_DWORD *)(a1 + 404) = 0;
    *(_DWORD *)(a1 + 408) = 0;
    if ( v6 )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v4, v6, 12);
      if ( *(_DWORD *)(a1 + 408) != v3 )
      {
        PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v7, *(unsigned __int16 **)(a1 + 48), 13);
      }
      PnpTraceClearDevNodeProblem((unsigned __int16 *)(a1 + 40), (unsigned __int16 *)(a1 + 56), v2, v3);
      if ( v2 == 22 && SeAuditingWithTokenForSubcategory(138, 0LL) )
      {
        PiAuditDeviceEnableDisableAction((unsigned __int16 **)(a1 + 40), 22, *(_DWORD *)(a1 + 404));
      }
      PnpSetObjectProperty(
        *(_QWORD **)&PiPnpRtlCtx,
        *(unsigned __int16 **)(a1 + 48),
        1u,
        0LL,
        0LL,
        (__int64)DEVPKEY_Device_ProblemStatusOverride,
        0,
        0LL,
        0,
        0);
    }
    v8 = 3LL * *(unsigned int *)(a1 + 880);
    *(_QWORD *)(a1 + 8 * v8 + 784) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_DWORD *)(a1 + 8 * v8 + 792) = 2;
    *(_DWORD *)(a1 + 8 * v8 + 796) = v2;
    *(_DWORD *)(a1 + 8 * v8 + 800) = v3;
    *(_DWORD *)(a1 + 880) = ((unsigned __int8)*(_DWORD *)(a1 + 880) + 1) & 3;
    if ( (byte_140EF0313 & 0x20) != 0 )
    {
      LODWORD(v12) = v3;
      LODWORD(v11) = v2;
      LODWORD(v10) = 0;
      LODWORD(v9) = 0;
      McTemplateK0pzzqdqd_EtwWriteTransfer(
        v8,
        (__int64)v6,
        v5,
        a1,
        *(_QWORD *)(a1 + 48),
        *(_QWORD *)(a1 + 64),
        v9,
        v10,
        v11,
        v12);
    }
    if ( P )
    {
      PiPnpRtlEndOperation((PVOID **)P);
    }
  }
}
