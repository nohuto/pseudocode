/*
 * XREFs of StorIsSoftNumaOptIn
 * Callers:
 *     StorCreateIoGateways
 *     StorGetActiveGatewayCountRequired
 * Callees:
 *     <none>
 */

bool __fastcall StorIsSoftNumaOptIn(__int64 a1)
{
  return (*(_BYTE *)(a1 + 4371) & 8) != 0 && (unsigned int)(g_ProcessorCountPerGateway - 4) <= 0xC;
}
