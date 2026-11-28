/*
 * XREFs of EQoSInitializePolicyGlobals @ 0x140289D38
 * Callers:
 *     EQoSStartModules @ 0x140289B30 (EQoSStartModules.c)
 * Callees:
 *     EQoSCreatePolicyOwner @ 0x14016CF3C (EQoSCreatePolicyOwner.c)
 *     WPP_SF__guid_d @ 0x14016FD5C (WPP_SF__guid_d.c)
 *     EQoSCleanupPolicyGlobals @ 0x140257850 (EQoSCleanupPolicyGlobals.c)
 *     EQoSCheckNLAUsageOverride @ 0x1402588DC (EQoSCheckNLAUsageOverride.c)
 */

__int64 EQoSInitializePolicyGlobals()
{
  __int64 v0; // rbx
  ULONG TimeIncrement; // eax
  unsigned int i; // ebx
  int v3; // edi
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
  v0 = MEMORY[0xFFFFF78000000320];
  TimeIncrement = KeQueryTimeIncrement();
  EQoSpLastMinBwConflictCheckpoint = v0 - ((unsigned __int64)TimeIncrement + 0xC92A69BFFFLL) / TimeIncrement;
  ExInitializeNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, 0LL, 0LL, 0x200u, 0x28uLL, 0x75515145u, 0);
  EQoSCheckNLAUsageOverride();
  for ( i = 0; ; ++i )
  {
    if ( i >= 3 )
      return 0LL;
    v3 = EQoSCreatePolicyOwner(
           (__int128 *)((char *)&EQoSpWellKnownPolicyOwnerInformation + 20 * i),
           0LL,
           dword_1401ECCB0[5 * i],
           &EQoSWellKnownPolicyOwners[i]);
    if ( v3 < 0 )
      break;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    LODWORD(Size) = v3;
    WPP_SF__guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids,
      (__int64)&EQoSpWellKnownPolicyOwnerInformation + 20 * i,
      Size);
  }
  EQoSCleanupPolicyGlobals();
  return (unsigned int)v3;
}
