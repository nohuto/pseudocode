/*
 * XREFs of _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 * Callers:
 *     IopDecDisableableDepends
 *     IopIncDisableableDepends
 *     PiInitializeDevice
 *     PipCallDriverAddDevice
 *     PipClearDevNodeFlags
 *     PipClearDevNodeProblem
 *     PipClearDevNodeUserFlags
 *     PipEnumerateCompleted
 *     PipNotifyDependenciesChanged
 *     PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent
 *     PipProcessStartPhase3
 *     PipRestoreDevNodeState
 *     PiProcessNewDeviceNode
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PipSetDevNodeUserFlags
 *     PnpRemoveLockedDeviceNode
 *     PnpUnlinkDeviceRemovalRelations
 * Callees:
 *     _CmMapPropertyKeyToRegProp
 *     _CmRaisePropertyChangeEvent
 *     _PnpDeviceRaisePropertyChangeEventWorker
 */

char __fastcall PnpRaiseNtPlugPlayDevicePropertyChangeEvent(__int64 a1, unsigned __int16 *a2, int a3)
{
  __int64 v3; // rbx
  void (__fastcall *v4)(__int64, unsigned __int16 *, int, int, __int64); // rax
  const DEVPROPKEY *v6; // rsi
  int v7; // eax

  v3 = *(_QWORD *)&PiPnpRtlCtx;
  LOBYTE(v4) = a3 - 1;
  if ( (unsigned int)(a3 - 1) <= 0x1D )
  {
    v6 = (const DEVPROPKEY *)qword_14000C5D0[a3];
    v7 = CmMapPropertyKeyToRegProp(a1, (__int64)v6);
    if ( v7 )
    {
      LOBYTE(v4) = CmRaisePropertyChangeEvent(v3, a2, 1u, 0LL, v7);
    }
    else
    {
      v4 = *(void (__fastcall **)(__int64, unsigned __int16 *, int, int, __int64))(v3 + 496);
      if ( v4 )
      {
        LOBYTE(v4) = PnpDeviceRaisePropertyChangeEventWorker(v3, a2, 0LL, 0LL, v6, v4);
      }
    }
  }
  return (char)v4;
}
