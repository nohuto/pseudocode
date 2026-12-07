/*
 * XREFs of Isoch_EP_WasDoorbellRungSinceMappingStart
 * Callers:
 *     <none>
 * Callees:
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 */

__int64 __fastcall Isoch_EP_WasDoorbellRungSinceMappingStart(__int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v3; // edx
  __int64 v4; // rax

  IsEnabledDeviceUsageNoInline = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
  v3 = 0;
  if ( IsEnabledDeviceUsageNoInline )
  {
    _m_prefetchw((const void *)(a1 + 108));
    if ( _InterlockedOr((volatile signed __int32 *)(a1 + 108), 0) )
    {
      v4 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(v4 + 644) == 1 )
      {
        v3 = *(unsigned __int16 *)(v4 + 652) | (*(unsigned __int16 *)(v4 + 648) << 16);
      }
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        "USBXHCI.SYS",
        v3,
        *(_DWORD *)(a1 + 336) & 1 | 0x400,
        (__int64)"BUGBUG: Mapping state is not stopped before issuing Stop Endpoint command in ESM");
    }
  }
  return *(_DWORD *)(a1 + 336) & 1;
}
