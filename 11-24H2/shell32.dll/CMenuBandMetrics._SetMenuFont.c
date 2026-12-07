/*
 * XREFs of ?_SetMenuFont@CMenuBandMetrics@@QEAAXXZ
 * Callers:
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CMenuBandMetrics::_SetMenuFont(CMenuBandMetrics *this)
{
  int pvParam; // [rsp+20h] [rbp-218h] BYREF
  _BYTE v3[220]; // [rsp+24h] [rbp-214h] BYREF
  LOGFONTW lf; // [rsp+100h] [rbp-138h] BYREF

  memset_0(v3, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
  {
    *((_QWORD *)this + 5) = CreateFontIndirectW(&lf);
  }
}
