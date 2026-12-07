/*
 * XREFs of PoFxIdleDevice
 * Callers:
 *     PipEnumerateDevice
 *     PipProcessDevNodeTree
 *     PipProcessRestartPhase2
 *     PiProcessQueryDeviceState
 *     PiProcessResourceRequirementsChanged
 *     PnpCancelStopDeviceNode
 *     PnpDeleteLockedDeviceNode
 *     PnpDeleteLockedDeviceNodes
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PoFxAddDeviceRelation
 *     PoFxRemoveDeviceRelation
 *     PopCompleteDirectedPowerTransitionCallback
 *     PopFxClearDeviceConstraints
 *     PopFxIdleDevicesFromSx
 *     PopFxUpdateVetoMaskWork
 *     PopPepPlatformStateRegistered
 *     PopPlIdleDeviceIterator
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     PoFxIdleComponent
 */

void __fastcall PoFxIdleDevice(__int64 a1)
{
  ULONG v1; // ebx
  __int64 v2; // rdi
  LONG *v3; // rsi
  KIRQL v4; // al
  int v5; // r8d
  void *v6; // rdx
  KIRQL v7; // bp
  POHANDLE v8; // rdi

  if ( a1 )
  {
    v1 = 0;
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 40LL);
    if ( v2 )
    {
      v3 = (LONG *)(v2 + 88);
      v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 88));
      v5 = *(_DWORD *)(v2 + 120);
      v6 = (void *)(v2 + 296);
      v7 = v4;
      _m_prefetchw((const void *)(v2 + 296));
      if ( (_InterlockedOr((volatile signed __int32 *)(v2 + 296), 0) & 4) == 0
        || (*(_DWORD *)(*(_QWORD *)(v2 + 80) + 864LL) & 1) == 0 )
      {
        *(_DWORD *)(v2 + 120) = v5 - 1;
        _m_prefetchw(v6);
        if ( (_InterlockedOr((volatile signed __int32 *)v6, 0) & 4) != 0 )
        {
          v8 = *(POHANDLE *)(v2 + 80);
          if ( *((_DWORD *)v8 + 217) )
          {
            do
            {
              PoFxIdleComponent(v8, v1++, 2u);
            }
            while ( v1 < *((_DWORD *)v8 + 217) );
          }
        }
      }
      ExReleaseSpinLockExclusive(v3, v7);
    }
  }
}
