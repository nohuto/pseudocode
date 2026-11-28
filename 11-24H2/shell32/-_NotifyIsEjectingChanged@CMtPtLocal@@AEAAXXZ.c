/*
 * XREFs of ?_NotifyIsEjectingChanged@CMtPtLocal@@AEAAXXZ @ 0x1805AF8D0
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1805AC940 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CMtPtLocal::_NotifyIsEjectingChanged(CMtPtLocal *this)
{
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v4; // [rsp+28h] [rbp-20h]

  dwItem1_6 = 0;
  v4 = 0;
  dwItem1_2 = 15;
  dwItem1 = 10;
  SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
}
