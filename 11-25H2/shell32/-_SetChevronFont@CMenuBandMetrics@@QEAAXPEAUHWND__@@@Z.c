/*
 * XREFs of ?_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800BD900
 * Callers:
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800BD810 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_CalcFont@CMenuBandMetrics@@QEAAPEAUHFONT__@@PEAUHWND__@@PEBGKGPEAH22HH@Z @ 0x1800BDE94 (-_CalcFont@CMenuBandMetrics@@QEAAPEAUHFONT__@@PEAUHWND__@@PEBGKGPEAH22HH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall CMenuBandMetrics::_SetChevronFont(CMenuBandMetrics *this, HWND a2)
{
  unsigned __int16 v4; // [rsp+20h] [rbp-248h]
  int v5; // [rsp+48h] [rbp-220h]
  int pvParam; // [rsp+50h] [rbp-218h] BYREF
  _BYTE v7[248]; // [rsp+54h] [rbp-214h] BYREF
  unsigned __int16 v8[130]; // [rsp+14Ch] [rbp-11Ch] BYREF

  memset_0(v7, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
    *((_QWORD *)this + 7) = CMenuBandMetrics::_CalcFont(
                              this,
                              a2,
                              v8,
                              1u,
                              v4,
                              (int *)this + 6,
                              (int *)this + 5,
                              (int *)this + 6,
                              -900,
                              v5);
}
