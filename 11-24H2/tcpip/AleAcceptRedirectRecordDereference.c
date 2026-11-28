/*
 * XREFs of AleAcceptRedirectRecordDereference @ 0x1401410E4
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     TcpInspectListenerReceive @ 0x140085D90 (TcpInspectListenerReceive.c)
 *     TcpCleanupSynTcb @ 0x1400BB2C4 (TcpCleanupSynTcb.c)
 *     TcpInspectListenerRedirect @ 0x1400E7F90 (TcpInspectListenerRedirect.c)
 * Callees:
 *     AleAcceptRedirectRecordFree @ 0x14015FCF8 (AleAcceptRedirectRecordFree.c)
 */

__int64 __fastcall AleAcceptRedirectRecordDereference(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return AleAcceptRedirectRecordFree(&v2);
  return result;
}
