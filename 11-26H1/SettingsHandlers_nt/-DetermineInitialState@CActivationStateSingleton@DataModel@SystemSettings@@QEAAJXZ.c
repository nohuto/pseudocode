/*
 * XREFs of ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18009D2D4
 * Callers:
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A4A50 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800A8DC0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x18009D7FC (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x18009DAA4 (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18009DC00 (-DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShowHwOutOfToleransePage@@@details@wil@@QEAA_NXZ @ 0x1800A6BEC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShowHwOutOfToleransePage@@@detail.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800AB5D4 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x18024D9E0 (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18024DECC (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // r12d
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
  unsigned int *v19; // r15
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  const wchar_t *v24; // rax
  int v25; // ecx
  const wchar_t *v26; // rax
  char *v27; // rax
  DWORD v29; // [rsp+20h] [rbp-28h] BYREF
  DWORD v30; // [rsp+24h] [rbp-24h] BYREF
  DWORD v31; // [rsp+28h] [rbp-20h] BYREF
  DWORD v32; // [rsp+2Ch] [rbp-1Ch] BYREF
  DWORD v33[6]; // [rsp+30h] [rbp-18h] BYREF
  DWORD pdwValue; // [rsp+90h] [rbp+48h] BYREF
  int v35; // [rsp+98h] [rbp+50h] BYREF
  int v36; // [rsp+A0h] [rbp+58h] BYREF
  DWORD v37; // [rsp+A8h] [rbp+60h] BYREF

  *((_QWORD *)this + 246) = L"SystemSettings_Activation_URL_MANUFACTURER";
  *((_DWORD *)this + 488) = 0;
  *((_QWORD *)this + 247) = L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409";
  *((_QWORD *)this + 248) = 0LL;
  *((_DWORD *)this + 502) = 0;
  pdwValue = 0;
  v37 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33[0] = 0;
  v35 = 0;
  v36 = 0;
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
  if ( (int)WldpQueryWindowsLockdownMode((enum WLDP_WINDOWS_LOCKDOWN_MODE *)&v35) < 0 || (v8 = 1, !v35) )
    v8 = 0;
  *((_DWORD *)this + 506) = v8;
  if ( (int)WldpQueryWindowsLockdownRestriction((enum WLDP_WINDOWS_LOCKDOWN_RESTRICTION *)&v36) < 0 || (v9 = 1, v36) )
    v9 = 0;
  *((_DWORD *)this + 507) = v9;
  if ( SLGetWindowsInformationDWORD(L"Security-SPP-AllowOSReactivation", &v37) < 0 || (v10 = 1, v37 != 1) )
    v10 = 0;
  *((_DWORD *)this + 505) = v10;
  if ( SLGetWindowsInformationDWORD(L"Security-SSP-DisableProductKeyChange", &v29) < 0 || (v11 = 1, v29 != 1) )
    v11 = 0;
  *((_DWORD *)this + 508) = v11;
  if ( SLGetWindowsInformationDWORD(L"CodeIntegrity-CloudEdition-Enforce-Required", &v30) < 0 || (v12 = 1, v30 != 1) )
    v12 = 0;
  *((_DWORD *)this + 509) = v12;
  if ( SLGetWindowsInformationDWORD(L"Activation-EnabledInfoBarMessage", &v31) < 0 || (v13 = 1, v31 != 1) )
    v13 = 0;
  *((_DWORD *)this + 510) = v13;
  if ( SLGetWindowsInformationDWORD(L"Activation-EnabledActiveStateSubtitle", &v32) < 0 || (v14 = 1, v32 != 1) )
    v14 = 0;
  *((_DWORD *)this + 511) = v14;
  if ( SLGetWindowsInformationDWORD(L"WindowsStore-Enabled", v33) < 0 || (v15 = 1, v33[0] != 1) )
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
  v19 = (unsigned int *)((char *)this + 1888);
  *((_DWORD *)this + 472) = *v18;
  if ( *v16 == 1 && *((int *)this + 516) >= 0 )
  {
    v19 = (unsigned int *)((char *)this + 1888);
    *((_DWORD *)this + 516) = *((_DWORD *)this + 471);
  }
  if ( *((_DWORD *)this + 516) == -2143326207 )
    CActivationErrorHelperT<CEmptyType>::DiagnoseActivationError(2151641089LL, (char *)this + 2064);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShowHwOutOfToleransePage>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShowHwOutOfToleransePage>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 516) == -1073417711 )
  {
    *v19 = 13;
  }
  v20 = *v19;
  *((_DWORD *)this + 517) = 0;
  v21 = v20 - 21;
  if ( !v21 )
  {
    if ( *((_DWORD *)this + 72) == 1 )
    {
      *((_QWORD *)this + 248) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
      v27 = (char *)this + 824;
    }
    else
    {
      if ( *((_DWORD *)this + 72) != 3 )
      {
        if ( *((_DWORD *)this + 72) == 7 )
        {
          *((_DWORD *)this + 488) = 130;
          v26 = L"SystemSettings_Activation_EXPIRING_VOLUME";
        }
        else
        {
          if ( *((_DWORD *)this + 72) != 10 )
          {
            SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(this);
            goto LABEL_77;
          }
          if ( *((_DWORD *)this + 71) == 8 )
          {
            v25 = 129;
            *((_QWORD *)this + 246) = L"SystemSettings_Activation_URL_GET_WINDOWS";
            *((_QWORD *)this + 247) = L"https://go.microsoft.com/fwlink/?LinkId=210324";
            v26 = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
          }
          else
          {
            v26 = L"SystemSettings_Activation_EXPIRING_TBL";
            v25 = 136;
          }
          *((_DWORD *)this + 488) = v25;
        }
        *((_QWORD *)this + 248) = v26;
        *((_QWORD *)this + 249) = (char *)this + 1344;
        goto LABEL_77;
      }
      *((_QWORD *)this + 248) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
      v27 = (char *)this + 304;
    }
    *((_QWORD *)this + 249) = v27;
    *((_QWORD *)this + 246) = L"SystemSettings_Activation_URL_GET_WINDOWS";
    *((_DWORD *)this + 488) = 2177;
    goto LABEL_77;
  }
  v22 = v21 - 5;
  if ( !v22 )
  {
    WinSqmSetDWORD(0LL, 9402LL, 26LL);
    *((_DWORD *)this + 488) = 3;
    *((_QWORD *)this + 246) = L"SystemSettings_Activation_URL_ADMIN_INFO";
    v24 = L"SystemSettings_Activation_TOKEN";
    goto LABEL_59;
  }
  v23 = v22 - 4;
  if ( !v23 )
  {
    WinSqmSetDWORD(0LL, 9402LL, 30LL);
    v24 = L"SystemSettings_Activation_SAFE_MODE_CONTENT";
    *((_DWORD *)this + 488) = 160;
LABEL_59:
    *((_QWORD *)this + 245) = v24;
    goto LABEL_77;
  }
  if ( v23 == 1 )
  {
    if ( *((_DWORD *)this + 70) == 18 )
      v5 = 2;
    else
      *((_QWORD *)this + 246) = L"SystemSettings_Activation_URL_IA_HELP";
    *((_DWORD *)this + 488) = v5;
  }
  else if ( *((_DWORD *)this + 514) == 3 )
  {
    *((_DWORD *)this + 488) = 178;
  }
  else
  {
    SystemSettings::DataModel::CActivationStateSingleton::DetermineState(this, *v19);
  }
LABEL_77:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
