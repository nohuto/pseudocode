/*
 * XREFs of ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@3@Z
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEMErrorHandler::GetActivationErrorDetailsFromCloud(
        unsigned int a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  unsigned int v6; // edi
  int v7; // ecx
  unsigned int v8; // ebx
  int LicensingStatus; // r14d
  __int64 v10; // rcx
  DWORD LastError; // eax
  int Value; // eax
  int v13; // esi
  int v14; // eax
  unsigned int v15; // ecx
  unsigned __int16 **v16; // rdx
  unsigned __int16 **v17; // r8
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  const WCHAR *v25; // r10
  __int64 v26; // rdx
  __int64 v27; // r8
  void (*v28)(void *); // r9
  DWORD v30; // [rsp+20h] [rbp-E0h]
  DWORD v31; // [rsp+20h] [rbp-E0h]
  unsigned int v32; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v33; // [rsp+44h] [rbp-BCh] BYREF
  DWORD TickCount; // [rsp+48h] [rbp-B8h] BYREF
  struct ERROR_DETAILS *v35; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pdwValue; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v37; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v38; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v39; // [rsp+70h] [rbp-90h] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h]
  __int64 v41; // [rsp+80h] [rbp-80h]
  __int64 v42; // [rsp+88h] [rbp-78h]
  __int64 v43; // [rsp+90h] [rbp-70h]
  __int64 v44; // [rsp+98h] [rbp-68h]
  __int64 v45; // [rsp+A0h] [rbp-60h]
  __int64 v46; // [rsp+B8h] [rbp-48h]
  __int64 v47; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v48; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v49; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v50; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v51; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v52; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v53; // [rsp+F8h] [rbp-8h] BYREF
  const wchar_t *v54; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v55[11]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v56[528]; // [rsp+160h] [rbp+60h] BYREF

  v54 = L"Edition";
  v55[0] = &LocaleName;
  v55[1] = L"ProductKeyChannel";
  v55[2] = &LocaleName;
  v55[3] = L"NotificationId";
  v55[4] = &LocaleName;
  v55[5] = L"InstallType";
  v55[6] = &LocaleName;
  v55[7] = L"DownlevelActivation";
  v55[8] = &LocaleName;
  v55[9] = L"AllowStoreGetGenuine";
  v55[10] = &LocaleName;
  `vector constructor iterator'(
    (char *)&v48,
    8LL,
    6LL,
    (void (__fastcall *)(char *))bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>);
  v38 = 0LL;
  LODWORD(v37) = 0;
  v6 = 0;
  v32 = 0;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v35 = 0LL;
  TickCount = GetTickCount();
  v33 = 0;
  pdwValue = 0;
  if ( !a2 || !a3 )
  {
    v7 = -2147024809;
    v8 = -2147024809;
LABEL_34:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_35;
  }
  LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)&v39);
  if ( !(unsigned int)BrandingLoadString((__int64)L"Basebrd", 11LL, (__int64)v56, 260LL) )
  {
    LastError = GetLastError();
    Value = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v8 = Value;
LABEL_6:
    v7 = Value;
    goto LABEL_34;
  }
  if ( (int)CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(
              v10,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
              L"InstallType",
              (int *)&v37,
              v30) >= 0
    && (_DWORD)v37 )
  {
    Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
              L"InstallType",
              &v32,
              v31);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
    v6 = v32;
  }
  v13 = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
          L"DownlevelActivation",
          &v33,
          v31);
  v14 = STRAPI_Format(&v48, (size_t *)L"%s", v56);
  v8 = v14;
  if ( v14 < 0
    || LicensingStatus >= 0
    && ((v14 = STRAPI_Format(&v49, (size_t *)L"%s", v45), v8 = v14, v14 < 0)
     || (v14 = STRAPI_Format(&v50, (size_t *)L"%d", v39), v8 = v14, v14 < 0)
     || (v14 = STRAPI_Format(&v51, (size_t *)L"%d", v6), v8 = v14, v14 < 0)) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
  }
  else
  {
    if ( v13 >= 0 )
    {
      Value = STRAPI_Format(&v52, (size_t *)L"%d", v33);
      v8 = Value;
      if ( Value < 0 )
      {
        goto LABEL_6;
      }
    }
    Value = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
    Value = STRAPI_Format(&v53, (size_t *)L"%d", pdwValue);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
    Value = STRAPI_Format(&v38, (size_t *)L"0x%x", a1);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
    v15 = 0;
    v16 = (unsigned __int16 **)v55;
    v17 = &v48;
    do
    {
      v18 = *v17;
      if ( !*v17 )
      {
        v18 = 0LL;
      }
      *v16 = v18;
      ++v15;
      ++v17;
      v16 += 2;
    }
    while ( v15 < 6 );
    Value = GetErrorDetailsWithContext(
              0LL,
              (__int64)v38,
              (__int64)L"Microsoft-Windows-Activation",
              6LL,
              (__int64)&v54,
              (__int64)&v35);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
    if ( !v35 || *((_DWORD *)v35 + 10) || (v19 = (unsigned __int16 *)*((_QWORD *)v35 + 1), !*v19) )
    {
      v8 = -2147467263;
      v7 = -2147467263;
      goto LABEL_34;
    }
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v19, a2);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              *((unsigned __int16 **)v35 + 2),
              a3);
    v8 = Value;
    if ( Value < 0 )
    {
      goto LABEL_6;
    }
  }
LABEL_35:
  v21 = GetTickCount() - TickCount;
  if ( (unsigned int)dword_180393B80 > 5 && tlgKeywordOn((__int64)&dword_180393B80, 0x400000000000LL, v20, v21) )
  {
    TickCount = v24;
    v37 = v25;
    v33 = v8;
    v32 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v22,
      byte_18035A2BF,
      v23,
      v24,
      (__int64)&v32,
      (__int64)&v33,
      &v37,
      (__int64)&TickCount);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v35 )
  {
    FreeErrorDetails(v35);
    v35 = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)&v39);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v38);
  `vector destructor iterator'((char *)&v48, v26, v27, v28);
  return v8;
}
