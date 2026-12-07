/*
 * XREFs of PciCommitStateTransition
 * Callers:
 *     PciBus_Remove
 *     PciBus_Start
 *     PciBus_Stop
 *     PciBus_SurpriseRemoval
 *     PciDevice_Remove
 *     PciDevice_Stop
 *     PciDevice_SurpriseRemoval
 *     PciDeviceStartWorker
 *     PciRcec_Remove
 *     PciRcec_Start
 *     PciRcec_Stop
 *     PciRcec_SurpriseRemoval
 * Callees:
 *     __security_check_cookie
 *     PciEtwLogPnpStateChange
 *     PciGetDeviceExtensionIdentifier
 *     WPP_RECORDER_SF_sqL
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, int a2)
{
  RECORDER_LOG Default; // rsi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-B8h]
  char v10[128]; // [rsp+40h] [rbp-98h] BYREF

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
  {
    Default = *(RECORDER_LOG *)(a1 + 880);
  }
  else
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  }
  PciEtwLogPnpStateChange(a1, a2, 1, 0LL);
  PciGetDeviceExtensionIdentifier(a1, v5, v10);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_sqL(Default, v6, v7, 0xEu, v9, v10);
  }
  result = (unsigned __int8)a2;
  *(_DWORD *)(a1 + 4) = (unsigned __int8)a2;
  return result;
}
