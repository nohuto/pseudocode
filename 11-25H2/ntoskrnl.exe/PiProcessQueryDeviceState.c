/*
 * XREFs of PiProcessQueryDeviceState
 * Callers:
 *     PipProcessStartPhase3
 *     PiProcessRequeryDeviceState
 * Callees:
 *     IopDecDisableableDepends
 *     IopIncDisableableDepends
 *     IopResourceRequirementsChanged
 *     IopSynchronousCall
 *     memset_0
 *     PipClearDevNodeUserFlags
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeUserFlags
 *     PiUpdateDeviceResourceLists
 *     PiUpdateGuestAssignedState
 *     PnpCheckForActiveDependencies
 *     PnpPoFxActivateDevice
 *     PnpRequestDeviceRemoval
 *     PoFxIdleDevice
 */

__int64 __fastcall PiProcessQueryDeviceState(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  __int16 v4; // di
  int v5; // eax
  __int64 v6; // rdx
  unsigned int updated; // esi
  int v8; // r8d
  PVOID **v9; // rcx
  _WORD v11[40]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+8h] BYREF
  PVOID P; // [rsp+A8h] [rbp+10h] BYREF

  v1 = a1[39];
  P = 0LL;
  v3 = *(_QWORD *)(v1 + 40);
  PiPnpRtlBeginOperation((__int64 **)&P);
  PnpPoFxActivateDevice(v3, 256);
  v12 = 0LL;
  memset_0(v11, 0, 0x48uLL);
  v11[0] = 5147;
  if ( (int)IopSynchronousCall(a1, (__int64)v11, STATUS_NOT_SUPPORTED, 0LL, &v12) < 0 )
  {
    updated = 0;
  }
  else
  {
    v4 = v12;
    if ( (v12 & 2) != 0 )
    {
      PipSetDevNodeUserFlags(v3, 2u);
    }
    else
    {
      PipClearDevNodeUserFlags(v3, 2);
    }
    if ( (v4 & 0x40) != 0 )
    {
      PipSetDevNodeUserFlags(v3, 0x40u);
    }
    else
    {
      PipClearDevNodeUserFlags(v3, 64);
    }
    v5 = *(_DWORD *)(v3 + 400) & 8;
    if ( (v4 & 0x20) != 0 )
    {
      if ( !v5 )
      {
        PipSetDevNodeUserFlags(v3, 8u);
        IopIncDisableableDepends(v3);
      }
    }
    else if ( v5 )
    {
      IopDecDisableableDepends(v3);
      PipClearDevNodeUserFlags(v3, 8);
    }
    updated = PiUpdateGuestAssignedState(v3, HIBYTE(v4) & 1);
    if ( (v4 & 9) != 0 || (v4 & 0x14) == 4 )
    {
      if ( PnpCheckForActiveDependencies(v3, 3u) )
      {
        v8 = 51;
LABEL_13:
        PnpRequestDeviceRemoval(v3, 0, v8, 0);
        updated = -1073741823;
        goto LABEL_19;
      }
      if ( (v4 & 9) != 0 )
      {
        v8 = (v4 & 1) != 0 ? 29 : 24;
        goto LABEL_13;
      }
    }
    if ( (v4 & 0x10) != 0 )
    {
      LOBYTE(v6) = (v4 & 4) != 0;
      IopResourceRequirementsChanged(a1, v6);
    }
    else
    {
      if ( (v4 & 4) != 0 )
      {
        v8 = 43;
        goto LABEL_13;
      }
      if ( (v4 & 0x80u) != 0 )
      {
        updated = PiUpdateDeviceResourceLists((_QWORD *)v3);
      }
    }
  }
LABEL_19:
  PoFxIdleDevice(*(_QWORD *)(v3 + 32));
  v9 = (PVOID **)P;
  *(_DWORD *)(v3 + 704) &= ~0x100u;
  if ( v9 )
  {
    PiPnpRtlEndOperation(v9);
  }
  return updated;
}
