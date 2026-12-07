/*
 * XREFs of NlppNextHopAddressType
 * Callers:
 *     IppInspectBuildHeaders
 *     IppQueryUso
 *     IppSendDatagramsCommon
 *     RawSendMessagesOnPathCreation
 *     TcpContinueCreateAndConnect
 *     UdpSendMessagesOnPath
 * Callees:
 *     <none>
 */

__int64 __fastcall NlppNextHopAddressType(_DWORD *a1)
{
  if ( *a1 == 1701736521 || *a1 == 1634496585 )
  {
    return (unsigned int)a1[6];
  }
  else
  {
    return 3LL;
  }
}
