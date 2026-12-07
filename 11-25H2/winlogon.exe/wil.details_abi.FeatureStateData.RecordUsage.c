/*
 * XREFs of ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 * Callers:
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 *     ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z
 * Callees:
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z
 */

void __fastcall wil::details_abi::FeatureStateData::RecordUsage(PSRWLOCK SRWLock)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const struct wil::details_abi::RawUsageIndex *v4; // r9
  _BYTE v5[48]; // [rsp+20h] [rbp-C8h] BYREF
  void *v6; // [rsp+50h] [rbp-98h]
  _BYTE v7[48]; // [rsp+60h] [rbp-88h] BYREF
  void *v8; // [rsp+90h] [rbp-58h]
  _BYTE v9[48]; // [rsp+A0h] [rbp-48h] BYREF
  void *v10; // [rsp+D0h] [rbp-18h]

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v5);
  AcquireSRWLockExclusive(SRWLock);
  if ( LOBYTE(SRWLock[8].Ptr) )
  {
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v5,
      (struct wil::details_abi::RawUsageIndex *)&SRWLock[1]);
  }
  if ( LOBYTE(SRWLock[16].Ptr) )
  {
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v7,
      (struct wil::details_abi::RawUsageIndex *)&SRWLock[9]);
  }
  if ( LOBYTE(SRWLock[24].Ptr) )
  {
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v9,
      (struct wil::details_abi::RawUsageIndex *)&SRWLock[17]);
  }
  ReleaseSRWLockExclusive(SRWLock);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v5, v2, v3, v4);
  if ( v10 )
  {
    MemoryFree(v10);
  }
  if ( v8 )
  {
    MemoryFree(v8);
  }
  if ( v6 )
  {
    MemoryFree(v6);
  }
}
