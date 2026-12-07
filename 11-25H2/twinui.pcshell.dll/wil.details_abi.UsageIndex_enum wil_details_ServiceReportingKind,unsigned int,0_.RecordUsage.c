/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 *     ?reset@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 */

char __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        int a2,
        int a3)
{
  char v3; // di
  void *v6; // rdx
  void *v7[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v8; // [rsp+40h] [rbp-10h] BYREF
  int v9; // [rsp+78h] [rbp+28h] BYREF
  int v10; // [rsp+80h] [rbp+30h] BYREF

  v10 = a3;
  v9 = a2;
  v3 = 1;
  if ( !wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v9, 4uLL, &v10, 4uLL, 1u) )
  {
    if ( *((_QWORD *)this + 3) )
    {
      if ( *((_BYTE *)this + 58) )
      {
        wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 24), 0x28uLL);
      }
    }
    else
    {
      *(_OWORD *)v7 = 0LL;
      v8 = 0LL;
      if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v7, 0x32uLL) )
      {
        wil::details_abi::RawUsageIndex::SetBuffer(
          (void **)this,
          (_WORD *)v7[0],
          0LL,
          (const char *)(v8 - (unsigned __int64)v7[0]));
        v6 = (void *)*((_QWORD *)&v8 + 1);
        *((_QWORD *)&v8 + 1) = 0LL;
        wistd::unique_ptr<void,wil::process_heap_deleter>::reset((void **)this + 6, v6);
        *((_BYTE *)this + 58) = 1;
      }
      wistd::unique_ptr<void,wil::process_heap_deleter>::reset((void **)&v8 + 1, 0LL);
    }
    return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v9, 4uLL, &v10, 4uLL, 1u);
  }
  return v3;
}
