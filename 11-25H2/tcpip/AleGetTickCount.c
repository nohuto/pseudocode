/*
 * XREFs of AleGetTickCount @ 0x140074F50
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x14006F120 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x14006F8C4 (WfpAleAuthorizeSend.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736F0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x140074368 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1400877FC (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetTickCount(int a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( a1 == 1 )
    return KeQueryInterruptTimePrecise(&v2);
  else
    return MEMORY[0xFFFFF78000000008];
}
