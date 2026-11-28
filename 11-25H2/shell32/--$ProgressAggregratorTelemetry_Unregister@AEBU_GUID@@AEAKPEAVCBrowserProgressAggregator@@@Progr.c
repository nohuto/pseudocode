/*
 * XREFs of ??$ProgressAggregratorTelemetry_Unregister@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z @ 0x180083818
 * Callers:
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x1800A7F88 (-Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
  unsigned __int16 *UserData; // [rsp+68h] [rbp-9h] BYREF
  int v16; // [rsp+70h] [rbp-1h]
  int v17; // [rsp+74h] [rbp+3h]
  void *v18; // [rsp+78h] [rbp+7h]
  int v19; // [rsp+80h] [rbp+Fh]
  int v20; // [rsp+84h] [rbp+13h]
  __int128 *v21; // [rsp+88h] [rbp+17h]
  __int64 v22; // [rsp+90h] [rbp+1Fh]
  _DWORD *v23; // [rsp+98h] [rbp+27h]
  __int64 v24; // [rsp+A0h] [rbp+2Fh]
  __int64 *v25; // [rsp+A8h] [rbp+37h]
  __int64 v26; // [rsp+B0h] [rbp+3Fh]

  v6 = FileExplorerLogging::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    v7 = *a2;
    v8 = *a3;
    v9 = *a1;
    v25 = &v12;
    v23 = v11;
    v21 = &v13;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = (unsigned __int16 *)*((_QWORD *)v6 + 1);
    v11[0] = v7;
    EventDescriptor.Keyword = 0LL;
    v12 = v8;
    v13 = v9;
    v26 = 8LL;
    v24 = 4LL;
    v22 = 16LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v16 = *UserData;
    v18 = &unk_1806DB11A;
    v17 = 2;
    v19 = 68;
    v20 = 1;
    v11[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v6) = EtwEventWriteTransfer(
                    *((_QWORD *)v6 + 4),
                    &EventDescriptor,
                    0LL,
                    0LL,
                    5u,
                    (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v6;
}
