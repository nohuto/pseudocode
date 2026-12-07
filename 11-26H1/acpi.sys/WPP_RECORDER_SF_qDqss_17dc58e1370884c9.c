/*
 * XREFs of WPP_RECORDER_SF_qDqss
 * Callers:
 *     ACPIBusIrpQueryTargetRelation
 *     ACPIDevicePowerProcessPhase4
 *     ACPIFanCompletePendingIrps
 *     ACPIWakeCompleteRequestQueue
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qDqss(
        void *a1,
        UCHAR a2,
        ULONG a3,
        USHORT MessageNumber,
        GUID *MessageGuid,
        char a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10)
{
  __int64 v10; // rdi
  const char *v11; // rbx
  const char *v12; // rsi
  __int64 v14; // rbp
  unsigned __int64 v15; // r14
  ULONG v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  bool v22; // zf
  USHORT v25; // [rsp+D8h] [rbp+20h]

  v25 = MessageNumber;
  v10 = -1LL;
  v11 = a10;
  v12 = a9;
  v14 = 5LL;
  v15 = (unsigned __int64)a3 >> 16;
  v17 = WPP_GLOBAL_Control[v15].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v17, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v15].Level >= a2 )
  {
    if ( a10 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a10[v18] );
    }
    if ( a9 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a9[v19] );
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v15].Logger, 43LL, MessageGuid, MessageNumber, &a6, 8LL, &a7, 4LL, &a8);
    MessageNumber = v25;
  }
  if ( v11 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( v11[v20] );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  v22 = v12 == 0LL;
  if ( v12 )
  {
    do
    {
      ++v10;
    }
    while ( v12[v10] );
    v14 = v10 + 1;
    v22 = v12 == 0LL;
  }
  if ( v22 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(a1, a2, a3, MessageGuid, MessageNumber, &a6, 8LL, &a7, 4LL, &a8, 8LL, v12, v14, v11, v21, 0LL);
}
