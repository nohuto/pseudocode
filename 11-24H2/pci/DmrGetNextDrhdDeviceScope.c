/*
 * XREFs of DmrGetNextDrhdDeviceScope @ 0x1400341F8
 * Callers:
 *     DmrFindDrhdForDeviceScope @ 0x140034154 (DmrFindDrhdForDeviceScope.c)
 *     PciFindQatDlbSocket @ 0x140051014 (PciFindQatDlbSocket.c)
 * Callees:
 *     DmrGetNextDeviceScope @ 0x1400342EC (DmrGetNextDeviceScope.c)
 */

__int64 __fastcall DmrGetNextDrhdDeviceScope(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdx

  v3 = a1 + *(unsigned __int16 *)(a1 + 2);
  if ( v3 > a1 )
    return DmrGetNextDeviceScope(a1 + 16, v3, a2);
  else
    return 0LL;
}
