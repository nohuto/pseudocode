/*
 * XREFs of WfpAlepReleasePeerInformation @ 0x14013D630
 * Callers:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x140040660 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleReleasePeerInformation @ 0x14013D5AC (WfpAleReleasePeerInformation.c)
 *     WfpAlepDeletePeerTarget @ 0x140161E5C (WfpAlepDeletePeerTarget.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1400E6268 (WfpAlepFreePeerInformation.c)
 */

void __fastcall WfpAlepReleasePeerInformation(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF) == 1 )
  {
    if ( *(_BYTE *)(a1 + 104) )
    {
      v2 = a1 + 8;
      v3 = *(_QWORD *)(a1 + 8);
      v4 = *(_QWORD **)(a1 + 16);
      if ( *(_QWORD *)(v3 + 8) != v2 || *v4 != v2 )
        __fastfail(3u);
      *v4 = v3;
      *(_QWORD *)(v3 + 8) = v4;
      *(_BYTE *)(a1 + 104) = 0;
    }
    if ( *(_BYTE *)(a1 + 72) )
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 80), 0LL);
    WfpAlepFreePeerInformation(a1);
  }
}
