/*
 * XREFs of Etw_UcxControllerRundown @ 0x14000496C
 * Callers:
 *     Etw_EnableCallback @ 0x14000DF60 (Etw_EnableCallback.c)
 * Callees:
 *     Etw_UcxDeviceTreeRundown @ 0x140004614 (Etw_UcxDeviceTreeRundown.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400054D8 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x140005554 (McTemplateK0ppqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqsssz_EtwWriteTransfer @ 0x14000C184 (McTemplateK0pqqqqqqqsssz_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 *     memmove @ 0x1400245C0 (memmove.c)
 */

void __fastcall Etw_UcxControllerRundown(__int64 a1, __int64 a2)
{
  _WORD *Pool2; // rax
  unsigned __int64 v5; // rcx
  _WORD *v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rsi
  _UNICODE_STRING v12; // [rsp+80h] [rbp-28h] BYREF

  v12 = 0LL;
  RtlInitUnicodeString(&v12, 0LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
    WdfDriverGlobals,
    *(_QWORD *)(a2 + 336),
    &v12);
  Pool2 = (_WORD *)ExAllocatePool2(64LL, v12.Length + 2LL, 1145260117LL);
  v6 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, v12.Buffer, v12.Length);
    v5 = (unsigned __int64)v12.Length >> 1;
    v6[v5] = 0;
  }
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
    McTemplateK0pqqqqqqqsssz_EtwWriteTransfer(
      a2 + 153,
      (unsigned int)&UCX_ETW_EVENT_RUNDOWN_UCX_CONTROLLER_INFORMATION,
      a1,
      *(_QWORD *)(a2 + 40),
      *(_DWORD *)(a2 + 120),
      *(_DWORD *)(a2 + 136),
      *(_DWORD *)(a2 + 140),
      *(_DWORD *)(a2 + 144),
      *(_DWORD *)(a2 + 124),
      *(_DWORD *)(a2 + 128),
      *(_WORD *)(a2 + 132),
      a2 + 148,
      a2 + 153,
      a2 + 158,
      (__int64)v6);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x44434855u);
  v7 = a2 + 504;
  v8 = 16LL;
  LOBYTE(v9) = *(_BYTE *)(a2 + 888);
  v10 = 16LL;
  do
  {
    v9 = ((_BYTE)v9 - 1) & 0xF;
    if ( (BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) & 1) != 0 )
      McTemplateK0ppqq_EtwWriteTransfer(
        v5,
        (unsigned int)&UCX_ETW_EVENT_RUNDOWN_UCX_CONTROLLER_STATE_MACHINE_TRANSITION,
        a1,
        *(_QWORD *)(a2 + 40),
        a2 - 8,
        *(_DWORD *)(v7 + 8 * v9 + 192),
        *(_DWORD *)(v7 + 8 * v9 + 196));
    --v10;
  }
  while ( v10 );
  LOBYTE(v11) = *(_BYTE *)(a2 + 889);
  do
  {
    v11 = ((_BYTE)v11 - 1) & 0xF;
    if ( (BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) & 1) != 0 )
      McTemplateK0ppq_EtwWriteTransfer(
        *(_DWORD *)(v7 + 4 * v11 + 320),
        (unsigned int)&UCX_ETW_EVENT_RUNDOWN_UCX_CONTROLLER_STATE_MACHINE_EVENT,
        a1,
        *(_QWORD *)(a2 + 40),
        a2 - 8,
        *(_DWORD *)(v7 + 4 * v11 + 320));
    --v8;
  }
  while ( v8 );
  Etw_UcxDeviceTreeRundown(a1, a2);
}
