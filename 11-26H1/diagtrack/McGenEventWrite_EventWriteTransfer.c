/*
 * XREFs of McGenEventWrite_EventWriteTransfer @ 0x1800C8024
 * Callers:
 *     McTemplateU0i_EventWriteTransfer @ 0x1800C66C8 (McTemplateU0i_EventWriteTransfer.c)
 *     McTemplateU0zqqx_EventWriteTransfer @ 0x1800C69F0 (McTemplateU0zqqx_EventWriteTransfer.c)
 *     McTemplateU0qqqqq_EventWriteTransfer @ 0x1800C70A4 (McTemplateU0qqqqq_EventWriteTransfer.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1800C7508 (McTemplateU0zt_EventWriteTransfer.c)
 *     McTemplateU0zx_EventWriteTransfer @ 0x1800C75AC (McTemplateU0zx_EventWriteTransfer.c)
 *     McTemplateU0zqtx_EventWriteTransfer @ 0x1800C7648 (McTemplateU0zqtx_EventWriteTransfer.c)
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C7718 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0zqqiiii_EventWriteTransfer @ 0x1800C7E38 (McTemplateU0zqqiiii_EventWriteTransfer.c)
 *     McTemplateU0zzqqq_EventWriteTransfer @ 0x1800C7F28 (McTemplateU0zzqqq_EventWriteTransfer.c)
 *     McTemplateU0zqqd_EventWriteTransfer @ 0x180234070 (McTemplateU0zqqd_EventWriteTransfer.c)
 *     McTemplateU0zxxqqq_EventWriteTransfer @ 0x18023F770 (McTemplateU0zxxqqq_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18024E6A0 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18025C104 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     McTemplateU0zztx_EventWriteTransfer @ 0x18027B198 (McTemplateU0zztx_EventWriteTransfer.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z @ 0x1802924C0 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x180296718 (McTemplateU0zzq_EventWriteTransfer.c)
 *     McTemplateU0zzqq_EventWriteTransfer @ 0x1802967F0 (McTemplateU0zzqq_EventWriteTransfer.c)
 *     McTemplateU0zqqqqqt_EventWriteTransfer @ 0x1802AAE8C (McTemplateU0zqqqqqt_EventWriteTransfer.c)
 *     ?SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ @ 0x1802AB520 (-SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     McTemplateU0zqqxqqq_EventWriteTransfer @ 0x18032B100 (McTemplateU0zqqxqqq_EventWriteTransfer.c)
 *     McTemplateU0zqqxqqtqq_EventWriteTransfer @ 0x18032B1F8 (McTemplateU0zqqxqqtqq_EventWriteTransfer.c)
 *     McTemplateU0zQ4_EventWriteTransfer @ 0x18032D9B0 (McTemplateU0zQ4_EventWriteTransfer.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x18032DA4C (McTemplateU0zqg_EventWriteTransfer.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x18032E02C (McTemplateU0zz_EventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  int v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  v6 = 0;
  if ( v5 )
  {
    *(_QWORD *)UserData = v5;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v8 = 0;
  }
  *((_DWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
