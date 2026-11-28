/*
 * XREFs of ??$ProgressAggregratorTelemetry_UpdateProgress@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAKAEAK@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@11@Z @ 0x180452878
 * Callers:
 *     ?UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z @ 0x180452C30 (-UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18008FD4C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

int __fastcall ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_UpdateProgress<_GUID const &,unsigned long &,CBrowserProgressAggregator *,unsigned long &,unsigned long &>(
        __int128 *a1,
        int *a2,
        __int64 *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int128 v12; // xmm0
  __int64 v13; // r11
  int v15; // [rsp+38h] [rbp-61h] BYREF
  __int64 v16; // [rsp+40h] [rbp-59h] BYREF
  __int64 v17; // [rsp+48h] [rbp-51h] BYREF
  __int64 v18; // [rsp+50h] [rbp-49h] BYREF
  __int128 v19; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v20[32]; // [rsp+68h] [rbp-31h] BYREF
  __int128 *v21; // [rsp+88h] [rbp-11h]
  __int64 v22; // [rsp+90h] [rbp-9h]
  int *v23; // [rsp+98h] [rbp-1h]
  __int64 v24; // [rsp+A0h] [rbp+7h]
  __int64 *v25; // [rsp+A8h] [rbp+Fh]
  __int64 v26; // [rsp+B0h] [rbp+17h]
  __int64 *v27; // [rsp+B8h] [rbp+1Fh]
  __int64 v28; // [rsp+C0h] [rbp+27h]
  __int64 *v29; // [rsp+C8h] [rbp+2Fh]
  __int64 v30; // [rsp+D0h] [rbp+37h]

  v9 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v10 = *a4;
    v11 = *a3;
    v12 = *a1;
    v15 = *a2;
    v29 = &v16;
    v13 = *a5;
    v27 = &v17;
    v25 = &v18;
    v23 = &v15;
    v21 = &v19;
    v17 = v10;
    v18 = v11;
    v16 = v13;
    v19 = v12;
    v30 = 8LL;
    v28 = 8LL;
    v26 = 8LL;
    v24 = 4LL;
    v22 = 16LL;
    LODWORD(v9) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v9,
                    (unsigned __int8 *)dword_1806DAFBA,
                    0LL,
                    0LL,
                    7u,
                    (PEVENT_DATA_DESCRIPTOR)v20);
  }
  return (int)v9;
}
