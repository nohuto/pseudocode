/*
 * XREFs of IPSecDeleteFromS2STunnelInterfaceTable
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr
 * Callees:
 *     Feature_1178569017__private_IsEnabledDeviceUsageNoInline
 *     WfpAcquireFastWriteLock
 *     WfpHashtableFind
 *     WfpNamedPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpRestructureHashtable
 *     WfpUpdateHash
 */

__int64 __fastcall IPSecDeleteFromS2STunnelInterfaceTable(int a1)
{
  int v2; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 result; // rax
  bool v5; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-20h] BYREF
  int v7; // [rsp+60h] [rbp+20h] BYREF
  _LOCK_STATE_EX v8; // [rsp+68h] [rbp+28h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // [rsp+70h] [rbp+30h] BYREF
  ULONG_PTR v10; // [rsp+78h] [rbp+38h] BYREF

  v7 = a1;
  v9 = 0LL;
  v10 = 0LL;
  *(_WORD *)&v8.OldIrql = 0;
  memset(&Context, 0, sizeof(Context));
  v8.Flags = 0;
  v2 = 0;
  WfpUpdateHash((unsigned __int8 *)&v7, 4u, &v10);
  WfpAcquireFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v8);
  for ( i = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v10, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gIPsecS2STunnelInterfaceTable, &Context) )
  {
    v9 = i;
    if ( LODWORD(i[1].Linkage.Flink) == a1 )
    {
      v2 = 1;
      RtlRemoveEntryHashTable(&gIPsecS2STunnelInterfaceTable, i, 0LL);
      WfpRestructureHashtable(&gIPsecS2STunnelInterfaceTable);
      break;
    }
  }
  WfpReleaseFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v8);
  if ( (Feature_1178569017__private_featureState & 0x10) != 0 )
  {
    result = Feature_1178569017__private_featureState & 1;
  }
  else
  {
    result = Feature_1178569017__private_IsEnabledDeviceUsageNoInline();
  }
  if ( (_DWORD)result )
  {
    v5 = v2 == 0;
  }
  else
  {
    v5 = v9 == 0LL;
  }
  if ( !v5 )
  {
    return WfpNamedPoolFree('itsI', (PVOID *)&v9);
  }
  return result;
}
