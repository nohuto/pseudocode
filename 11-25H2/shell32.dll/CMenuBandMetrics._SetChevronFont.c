/*
 * XREFs of ?_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?_CalcFont@CMenuBandMetrics@@QEAAPEAUHFONT__@@PEAUHWND__@@PEBGKGPEAH22HH@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CMenuBandMetrics::_SetChevronFont(CMenuBandMetrics *this, HWND a2)
{
  unsigned __int16 v4; // [rsp+20h] [rbp-248h]
  int pvParam; // [rsp+50h] [rbp-218h] BYREF
  _BYTE v6[248]; // [rsp+54h] [rbp-214h] BYREF
  unsigned __int16 v7[130]; // [rsp+14Ch] [rbp-11Ch] BYREF

  memset_0(v6, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
  {
    *((_QWORD *)this + 7) = CMenuBandMetrics::_CalcFont(
                              (HGDIOBJ *)this,
                              a2,
                              v7,
                              1u,
                              v4,
                              (int *)this + 6,
                              (int *)this + 5,
                              (int *)this + 6,
                              -900);
  }
}
