/*
 * XREFs of IpGetSessionInformationComplete
 * Callers:
 *     IPSecProcessAsyncPendComplete
 * Callees:
 *     IppCleanupSendState
 *     IppCompleteAndFreePacketList
 *     IppPacketizeDatagrams
 */

void __fastcall IpGetSessionInformationComplete(_QWORD *a1, int a2)
{
  __int64 v3; // rax

  if ( a2 >= 0 )
  {
    IppPacketizeDatagrams((__int64)a1, 0);
  }
  else
  {
    v3 = a1[1];
    if ( v3 )
    {
      *(_DWORD *)(v3 + 140) = a2;
    }
    IppCleanupSendState(a1);
    IppCompleteAndFreePacketList(a1, 0);
  }
}
