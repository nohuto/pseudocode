/*
 * XREFs of StorGetActiveGatewayCountRequired
 * Callers:
 *     RaidAdapterCompleteInitialization
 *     RaInitializeRaidResources
 * Callees:
 *     StorIsSoftNumaOptIn
 */

__int64 __fastcall StorGetActiveGatewayCountRequired(__int64 a1, ULONG *a2)
{
  ULONG ActiveProcessorCount; // eax
  unsigned int v5; // r8d

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( a2 )
  {
    *a2 = ActiveProcessorCount;
  }
  if ( StorIsSoftNumaOptIn(a1) && v5 > g_ProcessorCountPerGateway )
  {
    return g_ProcessorCountPerGateway
         * ((v5 + g_ProcessorCountPerGateway - 1)
          / g_ProcessorCountPerGateway)
         / g_ProcessorCountPerGateway;
  }
  else
  {
    return 1LL;
  }
}
