/*
 * XREFs of WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x14003DC08
 * Callers:
 *     IppInspectNeighborDiscoveryComplete @ 0x14003DBD8 (IppInspectNeighborDiscoveryComplete.c)
 * Callees:
 *     WfpDestroyNextHopCtxt @ 0x14003DDE0 (WfpDestroyNextHopCtxt.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpReinjectTunnelPacket @ 0x1400CC608 (WfpReinjectTunnelPacket.c)
 */

__int64 *__fastcall WfpDiscoverPhysicalNexthopInterfaceComplete(char a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int8 *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  ULONG_PTR v8; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  _DWORD *v10; // rcx
  __int64 *result; // rax
  __int64 *v12; // rcx
  unsigned int v13; // r8d
  char v14; // di
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v15; // rsi
  _QWORD *p_Flink; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v17; // rax
  __int64 *v18; // [rsp+20h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v19; // [rsp+28h] [rbp-28h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+88h] [rbp+38h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+90h] [rbp+40h] BYREF
  __int64 *v23; // [rsp+98h] [rbp+48h] BYREF

  v21 = a2;
  *(_WORD *)&LockState.OldIrql = 0;
  v2 = 0LL;
  LockState.Flags = 0;
  v19 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v18;
  v5 = (unsigned __int8 *)&v21;
  v18 = (__int64 *)&v18;
  v6 = 8LL;
  memset(&Context, 0, sizeof(Context));
  do
  {
    v7 = *v5++;
    v2 = v7 + 37 * v2;
    --v6;
  }
  while ( v6 );
  v8 = (v2 << gAleNumHashEntryBits) | 5;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
  NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v8, &Context);
  while ( NextEntryHashTable )
  {
    v14 = 0;
    v15 = NextEntryHashTable;
    if ( NextEntryHashTable[-1].Signature == a2 )
    {
      p_Flink = &v19->Linkage.Flink;
      v17 = NextEntryHashTable + 1;
      if ( (__int64 **)v19->Linkage.Flink != &v18 )
LABEL_20:
        __fastfail(3u);
      NextEntryHashTable[1].Linkage.Blink = &v19->Linkage;
      v17->Linkage.Flink = (_LIST_ENTRY *)&v18;
      v14 = 1;
      *p_Flink = v17;
      v19 = NextEntryHashTable + 1;
    }
    NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
    if ( v14 )
      RtlRemoveEntryHashTable(&gAleMasterHashTable, v15, 0LL);
  }
  if ( gWfpPerProContext )
  {
    v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v10 == 4 )
      *v10 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  while ( 1 )
  {
    result = v18;
    if ( v18 == (__int64 *)&v18 )
      return result;
    v12 = (__int64 *)*v18;
    v13 = 0;
    if ( (__int64 **)v18[1] != &v18 || (__int64 *)v12[1] != v18 )
      goto LABEL_20;
    v18 = (__int64 *)*v18;
    v12[1] = (__int64)&v18;
    v23 = result - 4;
    if ( a1 )
      v13 = WfpReinjectTunnelPacket(result - 4, &v18, 0LL);
    WfpDestroyNextHopCtxt(v13, &v23);
  }
}
