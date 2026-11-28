/*
 * XREFs of HidpPdoStartDevice @ 0x1800401A8
 * Callers:
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 * Callees:
 *     HidpSetMaxReportSize @ 0x180001444 (HidpSetMaxReportSize.c)
 *     GetHidclassCollection @ 0x180002010 (GetHidclassCollection.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18000D194 (HidpFdoUpdatePdosInStableState.c)
 *     HidpCheckRemoteWakeEnabled @ 0x180018FE4 (HidpCheckRemoteWakeEnabled.c)
 *     AllCollectionPDOsInitialized @ 0x18001CE28 (AllCollectionPDOsInitialized.c)
 *     StartPollingLoop @ 0x180024E84 (StartPollingLoop.c)
 *     HidpCreateRemoteWakeIrp @ 0x1800383B0 (HidpCreateRemoteWakeIrp.c)
 *     HidpPdoRegisterDeviceInterface @ 0x18003F420 (HidpPdoRegisterDeviceInterface.c)
 *     HidpGetWinRtInterfaceRestrictionLevel @ 0x180040430 (HidpGetWinRtInterfaceRestrictionLevel.c)
 *     HidpGetSessionSecurityState @ 0x1800405F0 (HidpGetSessionSecurityState.c)
 *     HidpGetRemoteWakeEnableState @ 0x180042A34 (HidpGetRemoteWakeEnableState.c)
 */

__int64 __fastcall HidpPdoStartDevice(__int64 a1, __int64 a2)
{
  int v2; // eax
  char *HidclassCollection; // rax
  char *v6; // rsi
  int v7; // esi
  unsigned int *v8; // r8
  unsigned int i; // edx
  unsigned int v10; // ebp
  __int64 v11; // rsi
  __int64 Pool2; // rax
  int v13; // eax
  _DEVICE_OBJECT *v14; // rcx
  __int64 v15; // rax

  v2 = *(_DWORD *)(a2 + 4);
  if ( v2 == 1 || v2 == 7 )
    *(_DWORD *)(a2 + 4) = 2;
  HidclassCollection = GetHidclassCollection(a1, *(_DWORD *)(a2 + 8));
  v6 = HidclassCollection;
  if ( HidclassCollection )
  {
    HidpGetSessionSecurityState(a2, HidclassCollection);
    HidpGetWinRtInterfaceRestrictionLevel(a2);
    v8 = *(unsigned int **)(a1 + 272);
    if ( !v8 || v8 == MmBadPointer )
      goto LABEL_22;
    for ( i = 0; i < *v8; ++i )
    {
      if ( *(_QWORD *)(*(_QWORD *)&v8[2 * i + 2] + 64LL) == -32LL
        || (PVOID)(*(_QWORD *)(*(_QWORD *)&v8[2 * i + 2] + 64LL) + 32LL) == MmBadPointer )
      {
        goto LABEL_22;
      }
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v8[2 * i + 2] + 64LL) + 36LL) != 1 )
        break;
    }
    if ( !v6[292] )
      goto LABEL_22;
    if ( !(unsigned int)HidpSetMaxReportSize(a1) )
      goto LABEL_22;
    v10 = 0;
    if ( !*(_DWORD *)(a1 + 168) )
      goto LABEL_22;
    do
    {
      v11 = *(_QWORD *)(a1 + 152) + 424LL * v10;
      *(_DWORD *)(v11 + 80) = 5;
      Pool2 = ExAllocatePool2(64LL, (unsigned int)(*(_DWORD *)(a1 + 228) + 1), 1130654024LL);
      *(_QWORD *)(v11 + 240) = Pool2;
      if ( Pool2 )
      {
        *(_BYTE *)(v11 + 252) = 1;
        StartPollingLoop(a1, v11, 1);
        v7 = 0;
      }
      else
      {
        v7 = -1073741670;
      }
      ++v10;
    }
    while ( v10 < *(_DWORD *)(a1 + 168) );
    if ( v7 >= 0 )
    {
LABEL_22:
      *(_DWORD *)(a2 + 4) = 3;
      v13 = HidpPdoRegisterDeviceInterface(a2);
      v7 = 0;
      if ( v13 >= 0 )
        v7 = v13;
      if ( !*(_BYTE *)(a2 + 256) && *(int *)(a1 + 344) > 1 && *(int *)(a1 + 340) > 1 )
      {
        *(_DWORD *)(a2 + 272) = 1;
        HidpGetRemoteWakeEnableState(a2);
        v14 = *(_DEVICE_OBJECT **)(a2 + 48);
        *(_QWORD *)(a2 + 280) = &HidPdoWmiGuidList;
        *(_QWORD *)(a2 + 320) = 0LL;
        *(_QWORD *)(a2 + 288) = HidpQueryWmiRegInfo;
        *(_QWORD *)(a2 + 296) = HidpQueryWmiDataBlock;
        *(_QWORD *)(a2 + 304) = HidpSetWmiDataBlock;
        *(_QWORD *)(a2 + 312) = HidpSetWmiDataItem;
        *(_QWORD *)(a2 + 328) = 0LL;
        IoWMIRegistrationControl(v14, 1u);
        if ( !*(_BYTE *)(a2 + 256) )
        {
          v15 = *(_QWORD *)(a2 + 64);
          if ( *(int *)(v15 + 376) > 1
            && *(int *)(v15 + 372) > 1
            && !_InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 96), 0LL, 0LL)
            && HidpCheckRemoteWakeEnabled(a2) )
          {
            HidpCreateRemoteWakeIrp(a2);
          }
        }
      }
      if ( AllCollectionPDOsInitialized(a1) )
        HidpFdoUpdatePdosInStableState(a1, 1);
    }
  }
  else
  {
    return (unsigned int)-1073741668;
  }
  return (unsigned int)v7;
}
