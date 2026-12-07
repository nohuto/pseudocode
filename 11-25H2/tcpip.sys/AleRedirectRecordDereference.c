/*
 * XREFs of AleRedirectRecordDereference
 * Callers:
 *     AlepDestroyRedirectCallbackContext
 *     AlepReleaseConnectRequestInspectContext
 *     AleRedirectRecordFree
 *     AleRedirectRecordFreeHashtableDestroyCallback
 *     AleRedirectRecordsDeserializeFromBuffer
 *     ProcessALEForTransportPacket
 *     ProcessRedirectLayerForNonNativeTCP
 *     TlShimInjectRedirectedPacketComplete
 *     TlShimNblEventNotifyFn
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepEndpointCleanup
 * Callees:
 *     AleRedirectRecordFree
 */

unsigned __int64 __fastcall AleRedirectRecordDereference(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 124, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    return AleRedirectRecordFree((void **)&v4, a2, a3);
  }
  return result;
}
