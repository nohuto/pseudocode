/*
 * XREFs of AleRedirectRecordDereference @ 0x140119B50
 * Callers:
 *     AlepReleaseConnectRequestInspectContext @ 0x14003E470 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     ProcessALEForTransportPacket @ 0x14005563C (ProcessALEForTransportPacket.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089C30 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AlepDestroyRedirectCallbackContext @ 0x14008A230 (AlepDestroyRedirectCallbackContext.c)
 *     TlShimNblEventNotifyFn @ 0x140105AB0 (TlShimNblEventNotifyFn.c)
 *     AleRedirectRecordFreeHashtableDestroyCallback @ 0x140119B30 (AleRedirectRecordFreeHashtableDestroyCallback.c)
 *     AleRedirectRecordFree @ 0x140119B80 (AleRedirectRecordFree.c)
 *     TlShimInjectRedirectedPacketComplete @ 0x1401222A0 (TlShimInjectRedirectedPacketComplete.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x140138E24 (AleRedirectRecordsDeserializeFromBuffer.c)
 * Callees:
 *     AleRedirectRecordFree @ 0x140119B80 (AleRedirectRecordFree.c)
 */

__int64 __fastcall AleRedirectRecordDereference(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 496), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return AleRedirectRecordFree(&v2);
  return result;
}
