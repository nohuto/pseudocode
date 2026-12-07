/*
 * XREFs of Endpoint_SM_IsIgnoreContextErrorOnEPStopFlagSet
 * Callers:
 *     ESM_CheckingIfIgnoreContextErrorOnEPStopFlagIsSet
 * Callees:
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     UsbDevice_GetEndpointState
 */

__int64 __fastcall Endpoint_SM_IsIgnoreContextErrorOnEPStopFlagSet(__int64 a1)
{
  _BYTE *v2; // rcx
  unsigned int EndpointState; // eax
  _DWORD *v4; // rcx
  unsigned int v5; // r8d
  unsigned int v6; // edx
  unsigned int v8; // edx
  const char *v9; // r9

  v2 = *(_BYTE **)a1;
  if ( (v2[736] & 0x20) == 0 )
  {
    return 21LL;
  }
  if ( !v2[1165] )
  {
    if ( !(unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline()
      || (unsigned int)UsbDevice_GetEndpointState(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 160)) != 1 )
    {
      return 33LL;
    }
    if ( *(_DWORD *)(*(_QWORD *)a1 + 644LL) == 1 )
    {
      v8 = *(unsigned __int16 *)(*(_QWORD *)a1 + 652LL) | (*(unsigned __int16 *)(*(_QWORD *)a1 + 648LL) << 16);
    }
    else
    {
      v8 = 0;
    }
    v9 = "BUGBUG: Endpoint is left in RUNNING state after stop endpoint retries are exhausted when IgnoreContextErrorOnEPStop is enabled";
    v5 = 0;
    goto LABEL_14;
  }
  if ( v2[1167] )
  {
    EndpointState = UsbDevice_GetEndpointState(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 160));
    v4 = *(_DWORD **)a1;
    v5 = EndpointState;
    *(_BYTE *)(*(_QWORD *)a1 + 872LL) = 1;
    if ( EndpointState == 1 )
    {
      ++v4[243];
      ++v4[275];
      if ( *(_DWORD *)(*(_QWORD *)a1 + 644LL) == 1 )
      {
        v6 = *(unsigned __int16 *)(*(_QWORD *)a1 + 652LL) | (*(unsigned __int16 *)(*(_QWORD *)a1 + 648LL) << 16);
      }
      else
      {
        v6 = 0;
      }
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        "USBXHCI.SYS",
        v6,
        0,
        (__int64)"Feature_UpgradeIgnoreContextErrorOnEPStopAsDefaultBehavior was ineffective as Endpoint is left in RUNNING state");
      return 21LL;
    }
    ++v4[242];
    ++v4[274];
    if ( *(_DWORD *)(*(_QWORD *)a1 + 644LL) == 1 )
    {
      v8 = *(unsigned __int16 *)(*(_QWORD *)a1 + 652LL) | (*(unsigned __int16 *)(*(_QWORD *)a1 + 648LL) << 16);
    }
    else
    {
      v8 = 0;
    }
    v9 = "Feature_UpgradeIgnoreContextErrorOnEPStopAsDefaultBehavior was effective";
LABEL_14:
    MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v8, v5, (__int64)v9);
  }
  return 33LL;
}
