/*
 * XREFs of AleRedirectRecordDereference @ 0x1401198B0
 * Callers:
 *     AlepReleaseConnectRequestInspectContext @ 0x14003E470 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     ProcessALEForTransportPacket @ 0x1400555BC (ProcessALEForTransportPacket.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089870 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AlepDestroyRedirectCallbackContext @ 0x140089E70 (AlepDestroyRedirectCallbackContext.c)
 *     TlShimNblEventNotifyFn @ 0x140105810 (TlShimNblEventNotifyFn.c)
 *     AleRedirectRecordFreeHashtableDestroyCallback @ 0x140119890 (AleRedirectRecordFreeHashtableDestroyCallback.c)
 *     AleRedirectRecordFree @ 0x1401198E0 (AleRedirectRecordFree.c)
 *     TlShimInjectRedirectedPacketComplete @ 0x140122000 (TlShimInjectRedirectedPacketComplete.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x140138C94 (AleRedirectRecordsDeserializeFromBuffer.c)
 * Callees:
 *     AleRedirectRecordFree @ 0x1401198E0 (AleRedirectRecordFree.c)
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
