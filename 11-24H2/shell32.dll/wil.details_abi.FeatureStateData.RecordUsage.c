/*
 * XREFs of ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 * Callers:
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 *     ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z
 * Callees:
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ
 *     ??1UsageIndexes@details_abi@wil@@QEAA@XZ
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(PSRWLOCK SRWLock)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const struct wil::details_abi::RawUsageIndex *v4; // r9
  void *v5; // rdx
  _BYTE v6[64]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v7[64]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v8[64]; // [rsp+A0h] [rbp-58h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v6);
  AcquireSRWLockExclusive(SRWLock);
  if ( LOBYTE(SRWLock[8].Ptr) )
  {
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v6,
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
      (wil::details_abi::RawUsageIndex *)v8,
      (struct wil::details_abi::RawUsageIndex *)&SRWLock[17]);
  }
  ReleaseSRWLockExclusive(SRWLock);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v6, v2, v3, v4);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v6, v5);
}
