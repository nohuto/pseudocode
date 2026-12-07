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
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        const char *a7,
        const char *a8)
{
  const char *v8; // rsi
  const char *v10; // rdi
  __int64 v11; // rbx
  unsigned __int64 v13; // r14
  unsigned int MessageNumber; // r12d
  ULONG v16; // eax
  unsigned __int8 v17; // cf
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rdx
  const char *v27; // rcx

  v8 = a7;
  v10 = a8;
  v11 = -1LL;
  v13 = (unsigned __int64)a3 >> 16;
  MessageNumber = a4;
  v16 = WPP_GLOBAL_Control[v13].Flags[((a3 - 1) >> 5) & 0x7FF];
  v17 = _bittest((const int *)&v16, (a3 - 1) & 0x1F);
  v18 = 5LL;
  if ( v17 && WPP_GLOBAL_Control[v13].Level >= a2 )
  {
    if ( a8 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a8[v23] );
      v18 = v23 + 1;
    }
    v24 = a8;
    if ( !a8 )
    {
      v24 = "NULL";
    }
    if ( a7 )
    {
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( a7[v25] );
      v26 = v25 + 1;
    }
    else
    {
      v26 = 5LL;
    }
    v27 = a7;
    if ( !a7 )
    {
      v27 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v13].Logger,
      43LL,
      MessageGuid,
      MessageNumber,
      &a6,
      8LL,
      v27,
      v26,
      v24,
      v18,
      0LL);
  }
  if ( v10 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v10[v19] );
    v20 = v19 + 1;
  }
  else
  {
    v20 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  if ( v8 )
  {
    do
    {
      ++v11;
    }
    while ( v8[v11] );
    v21 = v11 + 1;
  }
  else
  {
    v21 = 5LL;
  }
  if ( !v8 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, MessageNumber, &a6, 8LL, v8, v21, v10, v20, 0LL);
}
