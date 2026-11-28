/*
 * XREFs of UdpOffloadSetUro @ 0x140156EA8
 * Callers:
 *     UdpInitializeConfig @ 0x140156754 (UdpInitializeConfig.c)
 *     UdpUpdateGlobalParameters @ 0x140156994 (UdpUpdateGlobalParameters.c)
 * Callees:
 *     TcpipUpdateUroDisabledMask @ 0x140156BC4 (TcpipUpdateUroDisabledMask.c)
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
