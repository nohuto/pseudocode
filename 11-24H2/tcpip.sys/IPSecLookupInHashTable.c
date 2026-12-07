/*
 * XREFs of IPSecLookupInHashTable
 * Callers:
 *     IPSecCheckExistingLarvalInboundSa
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion
 *     IPSecLookupInboundHostConnectionEntry
 *     IPSecLookupInboundSaBySPI
 *     IPSecLookupInboundWireConnectionEntry
 *     IPSecLookupSaByIPAddresesAndFilter
 *     IPSecNsProcessInboundSecurePacketCommon
 * Callees:
 *     _guard_dispatch_icall
 *     IPSecSASPIHashCalculationCallback
 *     IPSecSASPILookupComparisonCallback
 *     IPSecSATrafficHashCalculationCallback
 *     IPSecSATrafficLookupComparisonCallback
 *     WfpHashtableFind
 *     WfpHashtableGetNext
 */

__int64 __fastcall IPSecLookupInHashTable(_DWORD *a1, int *a2)
{
  __int64 (__fastcall *v4)(_DWORD *); // rax
  __int64 v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rbx
  __int64 (__fastcall *v7)(PRTL_DYNAMIC_HASH_TABLE_ENTRY, _DWORD *, __int64 *, unsigned int *); // rax
  int v8; // eax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v10[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF

  v12 = 0LL;
  v11 = 0;
  v4 = (__int64 (__fastcall *)(_DWORD *))*((_QWORD *)a2 + 1);
  memset(v10, 0, 24);
  if ( v4 == IPSecSATrafficHashCalculationCallback )
  {
    v5 = IPSecSATrafficHashCalculationCallback(a1);
  }
  else if ( (char *)v4 == (char *)IPSecSASPIHashCalculationCallback )
  {
    v5 = IPSecSASPIHashCalculationCallback((__int64)a1);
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
      v7 = (__int64 (__fastcall *)(PRTL_DYNAMIC_HASH_TABLE_ENTRY, _DWORD *, __int64 *, unsigned int *))*((_QWORD *)a2 + 2);
      if ( (char *)v7 == (char *)IPSecSATrafficLookupComparisonCallback )
      {
        v8 = IPSecSATrafficLookupComparisonCallback((__int64)Next, (__int64)a1, &v12, &v11);
      }
      else if ( (char *)v7 == (char *)IPSecSASPILookupComparisonCallback )
      {
        LOBYTE(v8) = IPSecSASPILookupComparisonCallback((__int64)Next, a1);
      }
      else
      {
        v8 = v7(Next, a1, &v12, &v11);
      }
      if ( v8 )
      {
        break;
      }
      Next = WfpHashtableGetNext(&gIPsecMasterHashTable, v10);
      if ( !Next )
      {
        goto LABEL_4;
      }
    }
  }
  else
  {
LABEL_4:
    if ( v12 )
    {
      return v12;
    }
  }
  return (__int64)Next;
}
