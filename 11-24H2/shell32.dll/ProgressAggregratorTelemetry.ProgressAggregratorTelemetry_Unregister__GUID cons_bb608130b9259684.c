/*
 * XREFs of ??$ProgressAggregratorTelemetry_Unregister@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z
 * Callers:
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

int __fastcall ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_Unregister<_GUID const &,unsigned long &,CBrowserProgressAggregator *>(
        __int128 *a1,
        int *a2,
        __int64 *a3)
{
  const struct _tlgProvider_t *v6; // rax
  int v7; // edx
  __int64 v8; // r8
  __int128 v9; // xmm0
  _DWORD v11[2]; // [rsp+38h] [rbp-39h] BYREF
  __int64 v12; // [rsp+40h] [rbp-31h] BYREF
  __int128 v13; // [rsp+48h] [rbp-29h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-9h] BYREF
  void *v16; // [rsp+78h] [rbp+7h]
  int v17; // [rsp+80h] [rbp+Fh]
  int v18; // [rsp+84h] [rbp+13h]
  __int128 *v19; // [rsp+88h] [rbp+17h]
  __int64 v20; // [rsp+90h] [rbp+1Fh]
  _DWORD *v21; // [rsp+98h] [rbp+27h]
  __int64 v22; // [rsp+A0h] [rbp+2Fh]
  __int64 *v23; // [rsp+A8h] [rbp+37h]
  __int64 v24; // [rsp+B0h] [rbp+3Fh]

  v6 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v7 = *a2;
    v8 = *a3;
    v9 = *a1;
    v23 = &v12;
    v21 = v11;
    v19 = &v13;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *((_QWORD *)v6 + 1);
    v11[0] = v7;
    EventDescriptor.Keyword = 0LL;
    v12 = v8;
    v13 = v9;
    v24 = 8LL;
    v22 = 4LL;
    v20 = 16LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v16 = &unk_1806C1D86;
    UserData.Reserved = 2;
    v17 = 68;
    v18 = 1;
    v11[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v6) = EtwEventWriteTransfer(*((_QWORD *)v6 + 4), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  return (int)v6;
}
