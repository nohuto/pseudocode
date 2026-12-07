/*
 * XREFs of PipClearDevNodeFlags
 * Callers:
 *     IopReleaseFilteredBootResources
 *     IopReleaseResources
 *     IopRemoveDevice
 *     IopRemoveLegacyDeviceNode
 *     PipClearDevNodeProblem
 *     PipEnumerateCompleted
 *     PipEnumerateDevice
 *     PipProcessRestartPhase1
 *     PiProcessClearDeviceProblem
 *     PiProcessNewDeviceNode
 *     PiProcessReenumeration
 *     PiProcessResourceRequirementsChanged
 *     PnpAllocateResources
 *     PnpBuildCmResourceLists
 *     PnpCancelStopDeviceNode
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpInvalidateRelationsInList
 *     PnpProcessRelation
 *     PnpReallocateResources
 *     PnpRestartDeviceNode
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 */

char __fastcall PipClearDevNodeFlags(__int64 a1, int a2)
{
  int v2; // edi
  int v4; // eax
  unsigned __int16 *v5; // rdx
  __int64 v6; // rcx

  v2 = *(_DWORD *)(a1 + 396);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 396), ~a2);
  v4 = *(_DWORD *)(a1 + 396) ^ v2;
  if ( (v4 & 0x307000) != 0 )
  {
    v5 = *(unsigned __int16 **)(a1 + 48);
    if ( v5 )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(a1, v5, 11);
      v4 = *(_DWORD *)(a1 + 396) ^ v2;
      if ( (v4 & 0x4000) != 0 )
      {
        LOBYTE(v4) = PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v6, *(unsigned __int16 **)(a1 + 48), 28);
      }
      if ( ((*(_DWORD *)(a1 + 396) ^ v2) & 0x2000) != 0 )
      {
        LOBYTE(v4) = PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v6, *(unsigned __int16 **)(a1 + 48), 27);
      }
    }
  }
  return v4;
}
