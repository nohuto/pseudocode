/*
 * XREFs of IpGetSessionInformationComplete @ 0x1400E44B0
 * Callers:
 *     IPSecProcessAsyncPendComplete @ 0x14027E980 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1400E4500 (IppCleanupSendState.c)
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
      *(_DWORD *)(v3 + 140) = a2;
    IppCleanupSendState(a1);
    IppCompleteAndFreePacketList(a1, 0);
  }
}
