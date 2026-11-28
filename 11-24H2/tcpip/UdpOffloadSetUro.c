/*
 * XREFs of UdpOffloadSetUro @ 0x1401570C8
 * Callers:
 *     UdpInitializeConfig @ 0x140156974 (UdpInitializeConfig.c)
 *     UdpUpdateGlobalParameters @ 0x140156BB4 (UdpUpdateGlobalParameters.c)
 * Callees:
 *     TcpipUpdateUroDisabledMask @ 0x140156DE4 (TcpipUpdateUroDisabledMask.c)
 */

void __fastcall UdpOffloadSetUro(__int16 a1, char a2)
{
  unsigned int v2; // ecx

  if ( a1 == 2 )
  {
    v2 = 2;
  }
  else
  {
    if ( a1 != 23 )
      return;
    v2 = 3;
  }
  TcpipUpdateUroDisabledMask(v2, a2 == 0);
}
