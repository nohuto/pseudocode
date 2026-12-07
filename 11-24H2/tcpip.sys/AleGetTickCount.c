/*
 * XREFs of AleGetTickCount
 * Callers:
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeReceive
 *     WfpAleAuthorizeSend
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 * Callees:
 *     <none>
 */

ULONG64 __fastcall AleGetTickCount(int a1)
{
  unsigned __int64 QpcTimeStamp; // [rsp+38h] [rbp+10h] BYREF

  QpcTimeStamp = 0LL;
  if ( a1 == 1 )
  {
    return KeQueryInterruptTimePrecise(&QpcTimeStamp);
  }
  else
  {
    return *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
}
