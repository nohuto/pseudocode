/*
 * XREFs of ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 * Callers:
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callees:
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(PSRWLOCK SRWLock)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const struct wil::details_abi::RawUsageIndex *v4; // r9
  void *v5; // rdx
  _BYTE v6[48]; // [rsp+20h] [rbp-C8h] BYREF
  DirectUI *v7; // [rsp+50h] [rbp-98h]
  _BYTE v8[48]; // [rsp+60h] [rbp-88h] BYREF
  DirectUI *v9; // [rsp+90h] [rbp-58h]
  _BYTE v10[48]; // [rsp+A0h] [rbp-48h] BYREF
  DirectUI *v11; // [rsp+D0h] [rbp-18h]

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
      (wil::details_abi::RawUsageIndex *)v8,
      (struct wil::details_abi::RawUsageIndex *)&SRWLock[9]);
  }
  if ( LOBYTE(SRWLock[24].Ptr) )
  {
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v10,
      (struct wil::details_abi::RawUsageIndex *)&SRWLock[17]);
  }
  ReleaseSRWLockExclusive(SRWLock);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v6, v2, v3, v4);
  if ( v11 )
  {
    DirectUI::HFree(v11, v5);
  }
  if ( v9 )
  {
    DirectUI::HFree(v9, v5);
  }
  if ( v7 )
  {
    DirectUI::HFree(v7, v5);
  }
}
