/*
 * XREFs of WPP_RECORDER_SF_qss
 * Callers:
 *     ACPIBuildProcessDevicePhaseEjd
 *     ACPIBuildProcessRunMethodPhaseCheckSta
 *     ACPIBuildProcessRunMethodPhaseRunMethod
 *     ACPIBusAndFilterIrpQueryRemovalRelations
 *     ACPICMButtonStartWorker
 *     ACPIDeviceInternalSynchronizeRequest
 *     ACPIDevicePowerDetermineSupportedDeviceStates
 *     ACPIFanFSTCallback
 *     ACPIFilterFastIoDetachCallback
 *     ACPIInitStartDevice
 *     ACPIInternalEvaluateOST
 *     ACPIQueryGedDeviceInterface
 *     OSNotifyDeviceWake
 *     PcisuppReleasePciInterfaces
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qss(
        void *a1,
        UCHAR a2,
        ULONG a3,
        USHORT MessageNumber,
        GUID *MessageGuid,
        char a6,
        const char *a7,
        const char *a8)
{
  __int64 v8; // rdi
  const char *v9; // rbx
  const char *v10; // rsi
  unsigned __int64 v12; // r14
  __int64 v14; // rbp
  ULONG v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  __int64 v20; // rax
  const char *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  const char *v24; // rcx
  USHORT v26; // [rsp+B8h] [rbp+20h]

  v26 = MessageNumber;
  v8 = -1LL;
  v9 = a8;
  v10 = a7;
  v12 = (unsigned __int64)a3 >> 16;
  v14 = 5LL;
  v15 = WPP_GLOBAL_Control[v12].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v15, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v12].Level >= a2 )
  {
    if ( a8 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a8[v20] );
    }
    v21 = a8;
    if ( !a8 )
    {
      v21 = "NULL";
    }
    if ( a7 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a7[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    v24 = a7;
    if ( !a7 )
    {
      v24 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v12].Logger, 43LL, MessageGuid, MessageNumber, &a6, 8LL, v24, v23, v21);
    MessageNumber = v26;
  }
  if ( v9 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v9[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !v9 )
  {
    v9 = "NULL";
  }
  v18 = v10 == 0LL;
  if ( v10 )
  {
    do
    {
      ++v8;
    }
    while ( v10[v8] );
    v14 = v8 + 1;
    v18 = v10 == 0LL;
  }
  if ( v18 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(a1, a2, a3, MessageGuid, MessageNumber, &a6, 8LL, v10, v14, v9, v17, 0LL);
}
