/*
 * XREFs of ??$ProgressAggregratorTelemetry_UpdateState@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAW4tagBPASCODE@@AEAW43@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@AEAW4tagBPASCODE@@3@Z
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 *     __security_check_cookie
 */

int __fastcall ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_UpdateState<_GUID const &,unsigned long &,CBrowserProgressAggregator *,enum tagBPASCODE &,enum tagBPASCODE &>(
        __int128 *a1,
        _DWORD *a2,
        __int64 *a3,
        int *a4,
        int *a5)
{
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int128 v11; // xmm0
  int v12; // r9d
  int v14; // [rsp+38h] [rbp-71h] BYREF
  int v15; // [rsp+3Ch] [rbp-6Dh] BYREF
  _DWORD v16[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v17; // [rsp+48h] [rbp-61h] BYREF
  __int128 v18; // [rsp+50h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-31h] BYREF
  void *v21; // [rsp+88h] [rbp-21h]
  int v22; // [rsp+90h] [rbp-19h]
  int v23; // [rsp+94h] [rbp-15h]
  __int128 *v24; // [rsp+98h] [rbp-11h]
  __int64 v25; // [rsp+A0h] [rbp-9h]
  _DWORD *v26; // [rsp+A8h] [rbp-1h]
  __int64 v27; // [rsp+B0h] [rbp+7h]
  __int64 *v28; // [rsp+B8h] [rbp+Fh]
  __int64 v29; // [rsp+C0h] [rbp+17h]
  int *v30; // [rsp+C8h] [rbp+1Fh]
  __int64 v31; // [rsp+D0h] [rbp+27h]
  int *v32; // [rsp+D8h] [rbp+2Fh]
  __int64 v33; // [rsp+E0h] [rbp+37h]

  v9 = wil::details::static_lazy<FileExplorerLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v10 = v9[1];
  if ( *(_DWORD *)v10 > 5u )
  {
    v11 = *a1;
    v33 = 4LL;
    v31 = 4LL;
    v12 = *a5;
    v15 = *a4;
    v17 = *a3;
    v16[0] = *a2;
    v32 = &v14;
    v30 = &v15;
    v28 = &v17;
    v26 = v16;
    v24 = &v18;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v10 + 8);
    v14 = v12;
    v18 = v11;
    v29 = 8LL;
    v27 = 4LL;
    v25 = 16LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v21 = &unk_1806DB0B7;
    UserData.Reserved = 2;
    v22 = 87;
    v23 = 1;
    v16[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v9) = EtwEventWriteTransfer(*(_QWORD *)(v10 + 32), &EventDescriptor, 0LL, 0LL, 7u, &UserData);
  }
  return (int)v9;
}
