/*
 * XREFs of ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800FA7E8
 * Callers:
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800FFC80 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x180103340 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800FAD0C (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x1800FAFB4 (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1800FB114 (-DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShowHwOutOfToleransePage@@@details@wil@@QEAA_NXZ @ 0x1801011E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShowHwOutOfToleransePage@@@detail.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x180105A64 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x1802A3D5C (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802A4218 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  HRESULT v2; // eax
  unsigned int v3; // r12d
  int v4; // ecx
  int v5; // esi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  _DWORD *v16; // r14
  CLicensingPage *v17; // rcx
  _DWORD *v18; // rbx
  _DWORD *v19; // rbx
  unsigned int v20; // edx
  const wchar_t *v21; // rax
  int v22; // ecx
  const wchar_t *v23; // rax
  char *v24; // rax
  DWORD v26; // [rsp+20h] [rbp-28h] BYREF
  DWORD v27; // [rsp+24h] [rbp-24h] BYREF
  DWORD v28; // [rsp+28h] [rbp-20h] BYREF
  DWORD v29; // [rsp+2Ch] [rbp-1Ch] BYREF
  DWORD v30[6]; // [rsp+30h] [rbp-18h] BYREF
  DWORD pdwValue; // [rsp+90h] [rbp+48h] BYREF
  int v32; // [rsp+98h] [rbp+50h] BYREF
  int v33; // [rsp+A0h] [rbp+58h] BYREF
  DWORD v34; // [rsp+A8h] [rbp+60h] BYREF

  *((_QWORD *)this + 246) = L"SystemSettings_Activation_URL_MANUFACTURER";
  *((_DWORD *)this + 488) = 0;
  *((_QWORD *)this + 247) = L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409";
  *((_QWORD *)this + 248) = 0LL;
  *((_DWORD *)this + 502) = 0;
  pdwValue = 0;
  v34 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30[0] = 0;
  v32 = 0;
  v33 = 0;
  v2 = SLGetWindowsInformationDWORD(L"Kernel-BrandingInfo", (DWORD *)this + 524);
  v3 = v2;
  if ( v2 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
LABEL_76:
    CProviderUtils::LogError(v4, 0x1C22u);
    goto LABEL_77;
  }
  v5 = 1;
  if ( SLGetWindowsInformationDWORD(L"Security-SPP-StoreUpgradeTargetEditions", (DWORD *)this + 523) < 0
    || (v6 = 1, !*((_DWORD *)this + 523)) )
  {
    v6 = 0;
  }
  *((_DWORD *)this + 503) = v6;
  if ( SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue) < 0 || (v7 = 1, pdwValue != 1) )
    v7 = 0;
  *((_DWORD *)this + 504) = v7;
  if ( (int)WldpQueryWindowsLockdownMode((enum WLDP_WINDOWS_LOCKDOWN_MODE *)&v32) < 0 || (v8 = 1, !v32) )
    v8 = 0;
  *((_DWORD *)this + 506) = v8;
  if ( (int)WldpQueryWindowsLockdownRestriction((enum WLDP_WINDOWS_LOCKDOWN_RESTRICTION *)&v33) < 0 || (v9 = 1, v33) )
    v9 = 0;
  *((_DWORD *)this + 507) = v9;
  if ( SLGetWindowsInformationDWORD(L"Security-SPP-AllowOSReactivation", &v34) < 0 || (v10 = 1, v34 != 1) )
    v10 = 0;
  *((_DWORD *)this + 505) = v10;
  if ( SLGetWindowsInformationDWORD(L"Security-SSP-DisableProductKeyChange", &v26) < 0 || (v11 = 1, v26 != 1) )
    v11 = 0;
  *((_DWORD *)this + 508) = v11;
  if ( SLGetWindowsInformationDWORD(L"CodeIntegrity-CloudEdition-Enforce-Required", &v27) < 0 || (v12 = 1, v27 != 1) )
    v12 = 0;
  *((_DWORD *)this + 509) = v12;
  if ( SLGetWindowsInformationDWORD(L"Activation-EnabledInfoBarMessage", &v28) < 0 || (v13 = 1, v28 != 1) )
    v13 = 0;
  *((_DWORD *)this + 510) = v13;
  if ( SLGetWindowsInformationDWORD(L"Activation-EnabledActiveStateSubtitle", &v29) < 0 || (v14 = 1, v29 != 1) )
    v14 = 0;
  *((_DWORD *)this + 511) = v14;
  if ( SLGetWindowsInformationDWORD(L"WindowsStore-Enabled", v30) < 0 || (v15 = 1, v30[0] != 1) )
    v15 = 0;
  v16 = (_DWORD *)((char *)this + 2056);
  *((_DWORD *)this + 512) = v15;
  if ( (int)SLIsWindowsGenuineLocal((char *)this + 2056) < 0 )
    *v16 = 1;
  if ( *v16 == 1 && (int)CProviderUtils::GetLastActivationError((int *)this + 516) < 0 )
  {
    *((_DWORD *)this + 516) = -2147467259;
    v16 = (_DWORD *)((char *)this + 2056);
  }
  v17 = (CLicensingPage *)*((_QWORD *)this + 34);
  if ( !v17 )
  {
    v4 = -2147467259;
    goto LABEL_76;
  }
  CLicensingPage::SetPageBasedOnLicenseState(v17);
  v18 = (_DWORD *)*((_QWORD *)this + 34);
  memcpy_0((char *)this + 280, v18 + 2, 0x648uLL);
  *((_DWORD *)this + 472) = *v18;
  if ( *v16 == 1 && *((int *)this + 516) >= 0 )
    *((_DWORD *)this + 516) = *((_DWORD *)this + 471);
  v19 = (_DWORD *)((char *)this + 2064);
  if ( *((_DWORD *)this + 516) == -2143326207 )
    CActivationErrorHelperT<CEmptyType>::DiagnoseActivationError((unsigned int)*v19, (char *)this + 2064);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShowHwOutOfToleransePage>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShowHwOutOfToleransePage>::GetImpl'::`2'::impl)
    && *v19 == -1073417711 )
  {
    *((_DWORD *)this + 472) = 13;
  }
  v20 = *((_DWORD *)this + 472);
  *((_DWORD *)this + 517) = 0;
  switch ( v20 )
  {
    case 0x15u:
      if ( *((_DWORD *)this + 72) == 1 )
      {
        *((_QWORD *)this + 248) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
        v24 = (char *)this + 824;
      }
      else
      {
        if ( *((_DWORD *)this + 72) != 3 )
        {
          if ( *((_DWORD *)this + 72) == 7 )
          {
            *((_DWORD *)this + 488) = 130;
            v23 = L"SystemSettings_Activation_EXPIRING_VOLUME";
          }
          else
          {
            if ( *((_DWORD *)this + 72) != 10 )
            {
              SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(this);
              break;
            }
            if ( *((_DWORD *)this + 71) == 8 )
            {
              v22 = 129;
              *((_QWORD *)this + 246) = L"SystemSettings_Activation_URL_GET_WINDOWS";
              *((_QWORD *)this + 247) = L"https://go.microsoft.com/fwlink/?LinkId=210324";
              v23 = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
            }
            else
            {
              v23 = L"SystemSettings_Activation_EXPIRING_TBL";
              v22 = 136;
            }
            *((_DWORD *)this + 488) = v22;
          }
          *((_QWORD *)this + 248) = v23;
          *((_QWORD *)this + 249) = (char *)this + 1344;
          break;
        }
        *((_QWORD *)this + 248) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
        v24 = (char *)this + 304;
      }
      *((_QWORD *)this + 249) = v24;
      *((_QWORD *)this + 246) = L"SystemSettings_Activation_URL_GET_WINDOWS";
      *((_DWORD *)this + 488) = 2177;
      break;
    case 0x1Au:
      WinSqmSetDWORD(0LL, 9402LL, 26LL);
      *((_DWORD *)this + 488) = 3;
      *((_QWORD *)this + 246) = L"SystemSettings_Activation_URL_ADMIN_INFO";
      v21 = L"SystemSettings_Activation_TOKEN";
      goto LABEL_59;
    case 0x1Eu:
      WinSqmSetDWORD(0LL, 9402LL, 30LL);
      v21 = L"SystemSettings_Activation_SAFE_MODE_CONTENT";
      *((_DWORD *)this + 488) = 160;
LABEL_59:
      *((_QWORD *)this + 245) = v21;
      break;
    case 0x1Fu:
      if ( *((_DWORD *)this + 70) == 18 )
        v5 = 2;
      else
        *((_QWORD *)this + 246) = L"SystemSettings_Activation_URL_IA_HELP";
      *((_DWORD *)this + 488) = v5;
      break;
    default:
      if ( *((_DWORD *)this + 514) == 3 )
        *((_DWORD *)this + 488) = 178;
      else
        SystemSettings::DataModel::CActivationStateSingleton::DetermineState(this, v20);
      break;
  }
LABEL_77:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
