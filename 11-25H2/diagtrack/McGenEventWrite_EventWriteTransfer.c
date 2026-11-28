/*
 * XREFs of McGenEventWrite_EventWriteTransfer @ 0x1801297C4
 * Callers:
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122CF4 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x180129588 (McTemplateU0zt_EventWriteTransfer.c)
 *     McTemplateU0zx_EventWriteTransfer @ 0x18012962C (McTemplateU0zx_EventWriteTransfer.c)
 *     McTemplateU0zzqqq_EventWriteTransfer @ 0x1801296C8 (McTemplateU0zzqqq_EventWriteTransfer.c)
 *     McTemplateU0zqqiiii_EventWriteTransfer @ 0x180181554 (McTemplateU0zqqiiii_EventWriteTransfer.c)
 *     McTemplateU0zqqd_EventWriteTransfer @ 0x1801D3100 (McTemplateU0zqqd_EventWriteTransfer.c)
 *     McTemplateU0zxxqqq_EventWriteTransfer @ 0x1801E7220 (McTemplateU0zxxqqq_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1801F8CF0 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1802110E0 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     McTemplateU0zztx_EventWriteTransfer @ 0x180235D60 (McTemplateU0zztx_EventWriteTransfer.c)
 *     McTemplateU0qqz_EventWriteTransfer @ 0x1802515FC (McTemplateU0qqz_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x18025169C (McTemplateU0zzq_EventWriteTransfer.c)
 *     McTemplateU0zzqq_EventWriteTransfer @ 0x180251774 (McTemplateU0zzqq_EventWriteTransfer.c)
 *     McTemplateU0qqqqq_EventWriteTransfer @ 0x180268BE8 (McTemplateU0qqqqq_EventWriteTransfer.c)
 *     McTemplateU0i_EventWriteTransfer @ 0x180269130 (McTemplateU0i_EventWriteTransfer.c)
 *     McTemplateU0zqqqqqt_EventWriteTransfer @ 0x1802699BC (McTemplateU0zqqqqqt_EventWriteTransfer.c)
 *     McTemplateU0zqtx_EventWriteTransfer @ 0x180269ADC (McTemplateU0zqtx_EventWriteTransfer.c)
 *     ?SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ @ 0x18026A160 (-SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     McTemplateU0zqqx_EventWriteTransfer @ 0x18030D474 (McTemplateU0zqqx_EventWriteTransfer.c)
 *     McTemplateU0zqqxqqq_EventWriteTransfer @ 0x18030D540 (McTemplateU0zqqxqqq_EventWriteTransfer.c)
 *     McTemplateU0zqqxqqtqq_EventWriteTransfer @ 0x18030D638 (McTemplateU0zqqxqqtqq_EventWriteTransfer.c)
 *     McTemplateU0zQ4_EventWriteTransfer @ 0x180311638 (McTemplateU0zQ4_EventWriteTransfer.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x1803116D4 (McTemplateU0zqg_EventWriteTransfer.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x180311CF0 (McTemplateU0zz_EventWriteTransfer.c)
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
