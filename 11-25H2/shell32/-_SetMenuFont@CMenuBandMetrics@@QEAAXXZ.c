/*
 * XREFs of ?_SetMenuFont@CMenuBandMetrics@@QEAAXXZ @ 0x1800BD9C0
 * Callers:
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800BD810 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall CMenuBandMetrics::_SetMenuFont(CMenuBandMetrics *this)
{
  int pvParam; // [rsp+20h] [rbp-218h] BYREF
  _BYTE v3[220]; // [rsp+24h] [rbp-214h] BYREF
  LOGFONTW lf; // [rsp+100h] [rbp-138h] BYREF

  memset_0(v3, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
    *((_QWORD *)this + 5) = CreateFontIndirectW(&lf);
}
