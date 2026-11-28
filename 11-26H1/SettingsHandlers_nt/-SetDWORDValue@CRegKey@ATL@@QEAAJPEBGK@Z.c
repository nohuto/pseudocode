/*
 * XREFs of ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z @ 0x18001A8F4
 * Callers:
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x180014950 (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?SetValue@CMaximizeWindowsSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180050020 (-SetValue@CMaximizeWindowsSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x18023F634 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x180240DA4 (-SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::SetDWORDValue(HKEY *this, const WCHAR *a2, int a3)
{
  int v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  return RegSetValueExW(*this, a2, 0, 4u, (const BYTE *)&v4, 4u);
}
