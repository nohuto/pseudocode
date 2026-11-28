/*
 * XREFs of EQoSDereferenceAppName @ 0x14016D448
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x14016CB60 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x14016E088 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x14016E668 (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSpCleanupScratchTable @ 0x1402560C0 (EQoSpCleanupScratchTable.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025967C (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     EQoSDeleteAppName @ 0x14016D32C (EQoSDeleteAppName.c)
 */

void __fastcall EQoSDereferenceAppName(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
    EQoSDeleteAppName((_QWORD *)a1);
}
