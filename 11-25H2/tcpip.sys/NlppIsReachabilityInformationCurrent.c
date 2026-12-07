/*
 * XREFs of NlppIsReachabilityInformationCurrent
 * Callers:
 *     TcpDequeueTcbSend
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsReachabilityInformationCurrent(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8

  if ( !a1 || !a2 )
  {
    return 0;
  }
  v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  return *(_DWORD *)(a1 + 32) == (_DWORD)v2 && *(_DWORD *)(a2 + 32) == (_DWORD)v2;
}
