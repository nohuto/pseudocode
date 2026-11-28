/*
 * XREFs of IPSecLookupInHashTable @ 0x140276D80
 * Callers:
 *     IPSecLookupInboundHostConnectionEntry @ 0x140269290 (IPSecLookupInboundHostConnectionEntry.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1402767A8 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecLookupInboundSaBySPI @ 0x140276C6C (IPSecLookupInboundSaBySPI.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x140276CD4 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x140277CE0 (IPSecLookupInboundWireConnectionEntry.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x140278308 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x14027F1E4 (IPSecCheckExistingLarvalInboundSa.c)
 * Callees:
 *     WfpHashtableFind @ 0x1400E5210 (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1400FB064 (WfpHashtableGetNext.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     IPSecSATrafficLookupComparisonCallback @ 0x140276EC0 (IPSecSATrafficLookupComparisonCallback.c)
 *     IPSecSATrafficHashCalculationCallback @ 0x140276F20 (IPSecSATrafficHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x140277800 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecSASPILookupComparisonCallback @ 0x140277A90 (IPSecSASPILookupComparisonCallback.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IPSecLookupInHashTable(__int64 a1, int *a2)
{
  __int64 (__fastcall *v4)(__int64); // rax
  __int64 v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rbx
  __int64 (__fastcall *v7)(PRTL_DYNAMIC_HASH_TABLE_ENTRY, __int64, __int64 *, int *); // rax
  int v8; // eax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v10[2]; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+70h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF

  v12 = 0LL;
  v11 = 0;
  v4 = (__int64 (__fastcall *)(__int64))*((_QWORD *)a2 + 1);
  memset(v10, 0, 24);
  if ( v4 == IPSecSATrafficHashCalculationCallback )
  {
    v5 = IPSecSATrafficHashCalculationCallback(a1);
  }
  else if ( v4 == IPSecSASPIHashCalculationCallback )
  {
    v5 = IPSecSASPIHashCalculationCallback(a1);
  }
  else
  {
    v5 = v4(a1);
  }
  Next = WfpHashtableFind(&gIPsecMasterHashTable, *a2 | (unsigned __int64)(v5 << gIPsecNumHashEntryBits), v10);
  if ( Next )
  {
    while ( 1 )
    {
      v7 = (__int64 (__fastcall *)(PRTL_DYNAMIC_HASH_TABLE_ENTRY, __int64, __int64 *, int *))*((_QWORD *)a2 + 2);
      if ( (char *)v7 == (char *)IPSecSATrafficLookupComparisonCallback )
        v8 = IPSecSATrafficLookupComparisonCallback(Next, a1, &v12, &v11);
      else
        v8 = (char *)v7 == (char *)IPSecSASPILookupComparisonCallback
           ? IPSecSASPILookupComparisonCallback(Next, a1, &v12, &v11)
           : v7(Next, a1, &v12, &v11);
      if ( v8 )
        break;
      Next = WfpHashtableGetNext(&gIPsecMasterHashTable, v10);
      if ( !Next )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    if ( v12 )
      return (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v12;
  }
  return Next;
}
