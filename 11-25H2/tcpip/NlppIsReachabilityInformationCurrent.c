/*
 * XREFs of NlppIsReachabilityInformationCurrent @ 0x1400E5AF0
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsReachabilityInformationCurrent(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8

  if ( !a1 || !a2 )
    return 0;
  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  return *(_DWORD *)(a1 + 32) == (_DWORD)v2 && *(_DWORD *)(a2 + 32) == (_DWORD)v2;
}
