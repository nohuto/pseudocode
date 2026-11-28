/*
 * XREFs of Etw_UcxEndpointRundown @ 0x140004C98
 * Callers:
 *     Etw_UcxDeviceTreeRundown @ 0x140004614 (Etw_UcxDeviceTreeRundown.c)
 * Callees:
 *     McTemplateK0ppqp_EtwWriteTransfer @ 0x140003D7C (McTemplateK0ppqp_EtwWriteTransfer.c)
 *     McTemplateK0pppn_EtwWriteTransfer @ 0x140004C08 (McTemplateK0pppn_EtwWriteTransfer.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400054D8 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x140005554 (McTemplateK0ppqq_EtwWriteTransfer.c)
 */

__int64 __fastcall Etw_UcxEndpointRundown(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rdi
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rdi
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // [rsp+28h] [rbp-30h]

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
    result = McTemplateK0pppn_EtwWriteTransfer(
               a1,
               (__int64)&UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_INFORMATION,
               a1,
               a2,
               *(_QWORD *)(a3 + 8),
               a3 + 16);
  LOBYTE(v9) = *(_BYTE *)(a3 + 672);
  v10 = 16LL;
  v11 = 16LL;
  do
  {
    v9 = ((_BYTE)v9 - 1) & 0xF;
    if ( (BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) & 1) != 0 )
      result = McTemplateK0ppqq_EtwWriteTransfer(
                 a1,
                 (unsigned int)&UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_TRANSITION,
                 a1,
                 *(_QWORD *)(a3 + 8),
                 (unsigned __int8)a3 + 16,
                 *(_DWORD *)(a3 + 8 * v9 + 480),
                 *(_DWORD *)(a3 + 8 * v9 + 484));
    --v11;
  }
  while ( v11 );
  LOBYTE(v12) = *(_BYTE *)(a3 + 673);
  do
  {
    v12 = ((_BYTE)v12 - 1) & 0xF;
    if ( (BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) & 1) != 0 )
      result = McTemplateK0ppq_EtwWriteTransfer(
                 (int)a3 + 16,
                 (unsigned int)&UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_EVENT,
                 a1,
                 *(_QWORD *)(a3 + 8),
                 (unsigned __int8)a3 + 16,
                 *(_DWORD *)(a3 + 4 * v12 + 608));
    --v10;
  }
  while ( v10 );
  v13 = 0;
  if ( a4 && *(_DWORD *)(a4 + 4) )
  {
    do
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
      {
        v14 = *(_QWORD *)(a4 + 32);
        LODWORD(v15) = *(_DWORD *)(v14 + 72LL * v13 + 64);
        result = McTemplateK0ppqp_EtwWriteTransfer(
                   a3 + 16,
                   (__int64)&UCX_ETW_EVENT_RUNDOWN_UCX_STATIC_STREAM_INFORMATION,
                   a1,
                   a2,
                   a3 + 16,
                   v15,
                   v14 + 16 + 72LL * v13);
      }
      ++v13;
    }
    while ( v13 < *(_DWORD *)(a4 + 4) );
  }
  return result;
}
