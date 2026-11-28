/*
 * XREFs of TcpReloadRegistryConfig @ 0x14014B040
 * Callers:
 *     TcpNsiReloadRegistryConfig @ 0x14014A890 (TcpNsiReloadRegistryConfig.c)
 *     TcpStartModule @ 0x14014DF80 (TcpStartModule.c)
 * Callees:
 *     TcpComputeSynRcvdLimit @ 0x1400BF07C (TcpComputeSynRcvdLimit.c)
 *     TcpArmGlobalTimer @ 0x140117BC4 (TcpArmGlobalTimer.c)
 *     TcpUpdateFastopenKey @ 0x140117E14 (TcpUpdateFastopenKey.c)
 *     TcpConfigureCubicFromReg @ 0x14011B66C (TcpConfigureCubicFromReg.c)
 *     TcpCheckLedbatTargetDelay @ 0x140121874 (TcpCheckLedbatTargetDelay.c)
 *     TcpUpdateMaxPartitionCount @ 0x140127944 (TcpUpdateMaxPartitionCount.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 */

__int64 TcpReloadRegistryConfig()
{
  __int64 result; // rax
  char v1; // al
  int v2; // eax
  int v3; // eax
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF

  v18 = 0LL;
  result = NetioOpenKey(
             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             0x80000000LL,
             &v18);
  if ( (int)result < 0 )
    return result;
  if ( (int)NetioQueryValueKey(v18, L"ConnectFailFast", 4LL) < 0 || MEMORY[0] > 1u )
    v1 = 0;
  else
    v1 = MEMORY[0];
  ConnectFailFast = v1;
  if ( (int)NetioQueryValueKey(v18, L"SendTrackerSackLimit", 4LL) < 0 )
    v2 = 256;
  else
    v2 = MEMORY[0];
  TcpSendTrackerSackLimit = v2;
  if ( (int)NetioQueryValueKey(v18, L"TcpPacingRate", 4LL) >= 0 )
    TcpPacingRate = MEMORY[0];
  if ( (int)NetioQueryValueKey(v18, L"RLedbatTargetDelay", 4LL) < 0 || (v3 = MEMORY[0]) == 0 )
    v3 = 40;
  RLedbatTargetDelay = v3;
  if ( (int)NetioQueryValueKey(v18, L"TcpSack", 4LL) < 0 || (v4 = MEMORY[0], MEMORY[0] > 1u) )
    v4 = 1;
  TcpSackEnabled = v4;
  NetioQueryValueKey(v18, L"TcpFastopenKey", 3LL);
  TcpArmGlobalTimer(v5, 600000);
  if ( (int)NetioQueryValueKey(v18, L"TcpSynRcvdLimit", 4LL) >= 0 && (v6 = MEMORY[0]) != 0 )
  {
    SynRcvdLimitSet = 1;
  }
  else
  {
    if ( !SynRcvdLimitSet )
      goto LABEL_23;
    SynRcvdLimitSet = 0;
    v6 = TcpComputeSynRcvdLimit(0LL);
  }
  SynRcvdLimit = v6;
LABEL_23:
  if ( (int)NetioQueryValueKey(v18, L"TcpInputQueueUpperLimit", 4LL) < 0 || (v7 = MEMORY[0], !MEMORY[0]) )
    v7 = 2 * ReassemblyLimit;
  TcpInputQueueUpperLimit = v7;
  if ( (int)NetioQueryValueKey(v18, L"TcpBatchOptimizationEnabled", 4LL) < 0 || (v8 = MEMORY[0], MEMORY[0] > 1u) )
    v8 = 1;
  TcpBatchOptimizationEnabled = v8;
  if ( (int)NetioQueryValueKey(v18, L"TcpAllowUnconstrainedInterfaceLso", 4LL) < 0 || (v9 = MEMORY[0], MEMORY[0] > 1u) )
    v9 = 0;
  TcpAllowUnconstrainedInterfaceLso = v9;
  if ( (int)NetioQueryValueKey(v18, L"TcpFlowLabelRefresh", 4LL) < 0 || (v10 = MEMORY[0], MEMORY[0] > 1u) )
    v10 = 0;
  TcpFlowLabelRefresh = v10;
  if ( (int)NetioQueryValueKey(v18, L"TcpFlowLabelRefreshOnSynRexmit", 4LL) < 0 || (v11 = MEMORY[0], MEMORY[0] > 1u) )
    v11 = 0;
  TcpFlowLabelRefreshOnSynRexmit = v11;
  if ( (int)NetioQueryValueKey(v18, L"TcpRcvBufDefault", 4LL) >= 0 && (v12 = MEMORY[0]) != 0 )
  {
    if ( MEMORY[0] > 0x3FFFFFFFu )
      v12 = 0x3FFFFFFF;
  }
  else
  {
    v12 = 0xFFFF;
  }
  TcpRcvBufDefault = v12;
  if ( (int)NetioQueryValueKey(v18, L"TcpRcvBufMax", 4LL) >= 0 && (v13 = MEMORY[0]) != 0 )
  {
    if ( MEMORY[0] > 0x3FFFFFFFu )
      v13 = 0x3FFFFFFF;
  }
  else
  {
    v13 = 0;
  }
  TcpRcvBufMax = v13;
  if ( (int)NetioQueryValueKey(v18, L"TcpRcvBufLowLatLow", 4LL) >= 0 && (v14 = MEMORY[0]) != 0 )
  {
    if ( MEMORY[0] > 0x3FFFFFFFu )
      v14 = 0x3FFFFFFF;
    LowRttRcvBufSize[0] = v14;
  }
  else
  {
    LowRttRcvBufSize[0] = 0x100000;
  }
  if ( (int)NetioQueryValueKey(v18, L"TcpRcvBufLowLatNormal", 4LL) >= 0 && (v15 = MEMORY[0]) != 0 )
  {
    if ( MEMORY[0] > 0x3FFFFFFFu )
      v15 = 0x3FFFFFFF;
    dword_140229E94 = v15;
  }
  else
  {
    dword_140229E94 = 0x200000;
  }
  if ( (int)NetioQueryValueKey(v18, L"TcpRcvBufLowLatFast", 4LL) >= 0 && (v16 = MEMORY[0]) != 0 )
  {
    if ( MEMORY[0] > 0x3FFFFFFFu )
      v16 = 0x3FFFFFFF;
    dword_140229E98 = v16;
  }
  else
  {
    dword_140229E98 = 5000192;
  }
  if ( (int)NetioQueryValueKey(v18, L"TcpRcvBufLowLatMax", 4LL) >= 0 && (v17 = MEMORY[0]) != 0 )
  {
    if ( MEMORY[0] > 0x3FFFFFFFu )
      v17 = 0x3FFFFFFF;
    dword_140229E9C = v17;
  }
  else
  {
    dword_140229E9C = 12582912;
  }
  TcpDisableTimerCoalesce = (int)NetioQueryValueKey(v18, L"TcpDisableTimerCoalesce", 4LL) >= 0 && MEMORY[0];
  NetioCloseKey(&v18);
  TcpCheckLedbatTargetDelay();
  TcpConfigureCubicFromReg();
  return TcpUpdateMaxPartitionCount();
}
