/*
 * XREFs of ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z
 * Callers:
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z
 *     ?GetProperty@CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?ShouldShowKmsInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z
 * Callees:
 *     ??1CNameValuePairs@@QEAA@XZ
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProviderUtils::GetLicensingStatus(struct CNameValuePairs::LICENSING_STATUS_INFO *a1)
{
  int v2; // ebx
  int v3; // ecx
  int LicensingStatusInfo; // eax
  void *v5; // rdi
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  void *Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  __int64 v14; // [rsp+48h] [rbp-B8h]
  __int64 v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  __int64 v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+78h] [rbp-88h]
  __int64 v19; // [rsp+80h] [rbp-80h]
  _BYTE v20[176]; // [rsp+90h] [rbp-70h] BYREF
  UINT pcbValue; // [rsp+158h] [rbp+58h] BYREF
  SLDATATYPE peDataType; // [rsp+160h] [rbp+60h] BYREF
  PBYTE ppbValue; // [rsp+168h] [rbp+68h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  pcbValue = 0;
  peDataType = SL_DATA_NONE;
  ppbValue = 0LL;
  Src = 0LL;
  v9 = 0LL;
  memset_0(v20, 0, 0x88uLL);
  if ( SLGetWindowsInformation(L"Security-SPP-Action-StateData", &peDataType, &pcbValue, &ppbValue) < 0 )
  {
    v2 = -2147467259;
LABEL_3:
    v3 = v2;
LABEL_4:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
    goto LABEL_15;
  }
  LicensingStatusInfo = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                          (unsigned __int16 *)ppbValue,
                          &Src);
  v2 = LicensingStatusInfo;
  if ( LicensingStatusInfo < 0 )
  {
LABEL_6:
    v3 = LicensingStatusInfo;
    goto LABEL_4;
  }
  v5 = Src;
  v2 = 0;
  if ( Src )
  {
    v6 = *((_DWORD *)Src - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v7 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v5, v6, &v9);
    v2 = v7;
    if ( v7 < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    }
  }
  else
  {
    v9 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  if ( v2 < 0 )
  {
    goto LABEL_3;
  }
  CNameValuePairs::ParsePolicy((CNameValuePairs *)v20, (unsigned __int16 *)v5);
  LicensingStatusInfo = CNameValuePairs::GetLicensingStatusInfo(
                          (CNameValuePairs *)v20,
                          (struct CNameValuePairs::LICENSING_STATUS_INFO *)v11);
  if ( LicensingStatusInfo < 0 )
  {
    v2 = LicensingStatusInfo;
    goto LABEL_6;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::operator=((__int64)a1, (__int64)v11);
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  CNameValuePairs::~CNameValuePairs((CNameValuePairs *)v20);
  SH<unsigned short *,SH_SSTRING>::Reset(&v9);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&Src);
  if ( ppbValue )
  {
    LocalFree(ppbValue);
    ppbValue = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v11);
  return (unsigned int)v2;
}
