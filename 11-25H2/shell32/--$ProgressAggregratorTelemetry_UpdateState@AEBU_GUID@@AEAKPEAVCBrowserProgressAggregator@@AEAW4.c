/*
 * XREFs of ??$ProgressAggregratorTelemetry_UpdateState@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAW4tagBPASCODE@@AEAW43@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@AEAW4tagBPASCODE@@3@Z @ 0x180083954
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800A7CD0 (-UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180083AF0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

int __fastcall ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_UpdateState<_GUID const &,unsigned long &,CBrowserProgressAggregator *,enum tagBPASCODE &,enum tagBPASCODE &>(
        __int128 *a1,
        _DWORD *a2,
        __int64 *a3,
        int *a4,
        int *a5)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  __int128 v11; // xmm0
  int v12; // r9d
  int v14; // [rsp+38h] [rbp-71h] BYREF
  int v15; // [rsp+3Ch] [rbp-6Dh] BYREF
  _DWORD v16[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v17; // [rsp+48h] [rbp-61h] BYREF
  __int128 v18; // [rsp+50h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-49h] BYREF
  unsigned __int16 *UserData; // [rsp+78h] [rbp-31h] BYREF
  int v21; // [rsp+80h] [rbp-29h]
  int v22; // [rsp+84h] [rbp-25h]
  void *v23; // [rsp+88h] [rbp-21h]
  int v24; // [rsp+90h] [rbp-19h]
  int v25; // [rsp+94h] [rbp-15h]
  __int128 *v26; // [rsp+98h] [rbp-11h]
  __int64 v27; // [rsp+A0h] [rbp-9h]
  _DWORD *v28; // [rsp+A8h] [rbp-1h]
  __int64 v29; // [rsp+B0h] [rbp+7h]
  __int64 *v30; // [rsp+B8h] [rbp+Fh]
  __int64 v31; // [rsp+C0h] [rbp+17h]
  int *v32; // [rsp+C8h] [rbp+1Fh]
  __int64 v33; // [rsp+D0h] [rbp+27h]
  int *v34; // [rsp+D8h] [rbp+2Fh]
  __int64 v35; // [rsp+E0h] [rbp+37h]

  v9 = wil::details::static_lazy<FileExplorerLogging>::get(
         a1,
         _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v10 = *(_QWORD *)(v9 + 8);
  if ( *(_DWORD *)v10 > 5u )
  {
    v11 = *a1;
    v35 = 4LL;
    v33 = 4LL;
    v12 = *a5;
    v15 = *a4;
    v17 = *a3;
    v16[0] = *a2;
    v34 = &v14;
    v32 = &v15;
    v30 = &v17;
    v28 = v16;
    v26 = &v18;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v10 + 8);
    v14 = v12;
    v18 = v11;
    v31 = 8LL;
    v29 = 4LL;
    v27 = 16LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v21 = *UserData;
    v23 = &unk_1806DB0B7;
    v22 = 2;
    v24 = 87;
    v25 = 1;
    v16[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v9) = EtwEventWriteTransfer(
                    *(_QWORD *)(v10 + 32),
                    &EventDescriptor,
                    0LL,
                    0LL,
                    7u,
                    (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v9;
}
