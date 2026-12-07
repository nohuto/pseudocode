/*
 * XREFs of EQoSInitializePolicyGlobals
 * Callers:
 *     EQoSStartModules
 * Callees:
 *     EQoSCheckNLAUsageOverride
 *     EQoSCleanupPolicyGlobals
 *     EQoSCreatePolicyOwner
 *     WPP_SF__guid_d
 */

__int64 EQoSInitializePolicyGlobals()
{
  ULONG TimeIncrement; // eax
  unsigned int i; // ebx
  int v2; // edi
  SIZE_T Size; // [rsp+20h] [rbp-28h]

  KeInitializeSpinLock(&EQoSpNotificationLock);
  KeInitializeSpinLock(&EQoSAppNameCacheListLock);
  dword_14022FF98 = 0;
  KeInitializeSpinLock(&EQoSPolicyTableListLock);
  dword_14022FFB8 = 0;
  KeInitializeSpinLock(&EQoSPolicyOwnerCacheListLock);
  dword_14022FFD8 = 0;
  qword_14022FF88 = (__int64)&EQoSpPolicyOwnerCacheList;
  EQoSpPolicyOwnerCacheList = (__int64)&EQoSpPolicyOwnerCacheList;
  qword_14022FF68 = (__int64)&EQoSpAppNameCacheList;
  EQoSpAppNameCacheList = (__int64)&EQoSpAppNameCacheList;
  qword_14022FFC8 = (__int64)&EQoSPolicyTableList;
  EQoSPolicyTableList = &EQoSPolicyTableList;
  EQoSpNotificationWorkItemReference = 2;
  TimeIncrement = KeQueryTimeIncrement();
  EQoSpLastMinBwConflictCheckpoint = SharedUserData.TickCountQuad
                                   - ((unsigned __int64)TimeIncrement + 0xC92A69BFFFLL) / TimeIncrement;
  ExInitializeNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, 0LL, 0LL, 0x200u, 0x28uLL, 'uQQE', 0);
  EQoSCheckNLAUsageOverride();
  for ( i = 0; ; ++i )
  {
    if ( i >= 3 )
    {
      return 0LL;
    }
    v2 = EQoSCreatePolicyOwner(
           (__int128 *)((char *)&EQoSpWellKnownPolicyOwnerInformation + 20 * i),
           0LL,
           dword_1401ECCB0[5 * i],
           &EQoSWellKnownPolicyOwners[i]);
    if ( v2 < 0 )
    {
      break;
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    LODWORD(Size) = v2;
    WPP_SF__guid_d(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids,
      (__int64)&EQoSpWellKnownPolicyOwnerInformation + 20 * i,
      Size);
  }
  EQoSCleanupPolicyGlobals();
  return (unsigned int)v2;
}
