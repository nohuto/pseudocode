/*
 * XREFs of PciFindQatDlbSocket @ 0x140051014
 * Callers:
 *     PcipCheckIntelDeviceLicensing @ 0x140021A04 (PcipCheckIntelDeviceLicensing.c)
 * Callees:
 *     DmrFindDrhdForDeviceScope @ 0x140034154 (DmrFindDrhdForDeviceScope.c)
 *     DmrGetNextDrhdDeviceScope @ 0x1400341F8 (DmrGetNextDrhdDeviceScope.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     PciFindDsaIaaSocket @ 0x140050FAC (PciFindDsaIaaSocket.c)
 */

__int64 __fastcall PciFindQatDlbSocket(__int64 a1, int *a2)
{
  __int64 result; // rax
  char v4; // al
  char v5; // al
  unsigned __int64 DrhdForDeviceScope; // rdi
  __int64 i; // rdx
  _BYTE *NextDrhdDeviceScope; // rax
  _BYTE *v9; // rbx
  char v10; // r8
  char v11; // al
  int Buffer; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF

  Buffer = 0;
  if ( !PciDmarTable )
    return 3222536217LL;
  v4 = *(_BYTE *)(a1 + 32);
  v13 = 0LL;
  BYTE5(v13) = v4;
  v5 = *(_BYTE *)(a1 + 36) & 0x1F;
  LOWORD(v13) = 2049;
  BYTE6(v13) = v5;
  HIBYTE(v13) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
  DrhdForDeviceScope = DmrFindDrhdForDeviceScope(a1, *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL), &v13);
  if ( DrhdForDeviceScope )
  {
    for ( i = 0LL; ; i = (__int64)v9 )
    {
      NextDrhdDeviceScope = (_BYTE *)DmrGetNextDrhdDeviceScope(DrhdForDeviceScope, i);
      v9 = NextDrhdDeviceScope;
      if ( !NextDrhdDeviceScope )
        break;
      if ( *NextDrhdDeviceScope == 1 )
      {
        v10 = NextDrhdDeviceScope[7];
        v11 = NextDrhdDeviceScope[6];
        Buffer = 0;
        if ( HalGetBusDataByOffset(
               PCIConfiguration,
               (unsigned __int8)v9[5],
               v11 & 0x1F | (32 * (v10 & 7)),
               &Buffer,
               0,
               4u) == 4
          && Buffer == 187007110 )
        {
          result = PciFindDsaIaaSocket((unsigned __int8)v9[5], a2);
          if ( (int)result >= 0 )
            return result;
        }
      }
    }
  }
  return 3221225486LL;
}
