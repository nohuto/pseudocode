/*
 * XREFs of IPSecLookupS2STunnelInterfaceTable @ 0x14018C59C
 * Callers:
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x14026FE9C (IPsecGetS2STunnelInterfaceHndlr.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027BEE4 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 *     WfpUpdateHash @ 0x1400E43D0 (WfpUpdateHash.c)
 *     WfpHashtableFind @ 0x1400E5210 (WfpHashtableFind.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecLookupS2STunnelInterfaceTable(int a1, _DWORD *a2)
{
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+60h] [rbp+20h] BYREF
  struct _LOCK_STATE_EX v11; // [rsp+68h] [rbp+28h] BYREF
  ULONG_PTR v12; // [rsp+70h] [rbp+30h] BYREF

  v10 = a1;
  *a2 = 0;
  v12 = 0LL;
  v4 = 0LL;
  *(_WORD *)&v11.OldIrql = 0;
  v11.Flags = 0;
  memset(&Context, 0, sizeof(Context));
  WfpUpdateHash((unsigned __int8 *)&v10, 4u, &v12);
  WfpAcquireFastReadLock(&gIPsecS2STunnelInterfaceTableLock, &v11);
  for ( i = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v12, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gIPsecS2STunnelInterfaceTable, &Context) )
  {
    if ( LODWORD(i[1].Linkage.Flink) == a1 )
    {
      *a2 = HIDWORD(i[1].Linkage.Flink);
      break;
    }
  }
  WfpReleaseFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v11);
  if ( !*a2 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"IPSecLookupS2STunnelInterfaceTable", -1073741198);
    v4 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, "IPSecLookupS2STunnelInterfaceTable", 1743LL);
  }
  return v4;
}
