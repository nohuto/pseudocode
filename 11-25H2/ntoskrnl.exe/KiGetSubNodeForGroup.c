/*
 * XREFs of KiGetSubNodeForGroup
 * Callers:
 *     KeBuildLogicalProcessorSystemInformation
 *     KiConfigureProcessorBlock
 * Callees:
 *     <none>
 */

__int64 __fastcall KiGetSubNodeForGroup(__int64 a1, unsigned int a2)
{
  return *(_QWORD *)(a1 + 8LL * a2 + 32);
}
