/*
 * XREFs of Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline @ 0x14013D12C
 * Callers:
 *     TcpTraceConnectionEstablishment @ 0x140063B24 (TcpTraceConnectionEstablishment.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpHistogramIncrement @ 0x14014ED2C (TcpHistogramIncrement.c)
 *     TcpStartTcbModule @ 0x14014FB40 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x140150100 (TcpStopTcbModule.c)
 * Callees:
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledFallback @ 0x14013D164 (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    return Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState,
             3LL);
}
