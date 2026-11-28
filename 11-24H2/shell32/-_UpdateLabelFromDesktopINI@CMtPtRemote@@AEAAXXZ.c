/*
 * XREFs of ?_UpdateLabelFromDesktopINI@CMtPtRemote@@AEAAXXZ @ 0x1805B6ADC
 * Callers:
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1805B66A0 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1805B3070 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

void __fastcall CMtPtRemote::_UpdateLabelFromDesktopINI(CMtPtRemote *this)
{
  unsigned __int16 v2[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !(unsigned int)GetShellClassInfo((char *)this + 52, L"NetShareDisplayName", v2, 260LL) )
    v2[0] = 0;
  CRegSupport::RSSetTextValue(this, 0LL, L"_LabelFromDesktopINI", v2, 0);
}
