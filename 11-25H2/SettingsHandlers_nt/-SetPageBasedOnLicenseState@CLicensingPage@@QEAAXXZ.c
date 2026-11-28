/*
 * XREFs of ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x180105A64
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800FA7E8 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x1800FD464 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?SetPageID@CLicensingPage@@QEAAXXZ @ 0x180105B24 (-SetPageID@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180106160 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 */

void __fastcall CLicensingPage::SetPageBasedOnLicenseState(CLicensingPage *this)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  int Value; // eax
  DWORD v5; // [rsp+20h] [rbp-18h]
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  *((_BYTE *)this + 4) = 0;
  if ( GetSystemMetrics(67) )
  {
    v2 = 30LL;
LABEL_9:
    *(_DWORD *)this = v2;
    WinSqmSetDWORD(0LL, 9402LL, v2);
    return;
  }
  CLicensingMappings::GetLicensingInformation((CLicensingPage *)((char *)this + 8));
  CLicensingPage::SetPageID(this);
  Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
            v3,
            (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
            (const WCHAR *)L"VLActivationType",
            &v6,
            v5);
  if ( *((_DWORD *)this + 399) || Value >= 0 && v6 == 3 )
  {
    *((_BYTE *)this + 4) = 1;
    *(_DWORD *)this = 26;
  }
  WinSqmSetDWORD(0LL, 9402LL, *(unsigned int *)this);
  if ( *((_DWORD *)this + 398) )
  {
    v2 = 21LL;
    goto LABEL_9;
  }
}
