/*
 * XREFs of ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18024D328
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800A094C (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@3@Z @ 0x180003CE8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@G@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18001E030 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18001E088 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x18009B184 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18009B98C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x18009B9F0 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x1800A1F20 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800A2BA8 (-GetValueInformation@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800A6010 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18024DA80 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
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
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  const WCHAR *v23; // r10
  __int64 v24; // rdx
  __int64 v25; // r8
  void (*v26)(void *); // r9
  DWORD v28; // [rsp+20h] [rbp-E0h]
  DWORD v29; // [rsp+20h] [rbp-E0h]
  unsigned int v30; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v31; // [rsp+44h] [rbp-BCh] BYREF
  DWORD TickCount; // [rsp+48h] [rbp-B8h] BYREF
  struct ERROR_DETAILS *v33; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pdwValue; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v35; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v36; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v37; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+78h] [rbp-88h]
  __int64 v39; // [rsp+80h] [rbp-80h]
  __int64 v40; // [rsp+88h] [rbp-78h]
  __int64 v41; // [rsp+90h] [rbp-70h]
  __int64 v42; // [rsp+98h] [rbp-68h]
  __int64 v43; // [rsp+A0h] [rbp-60h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  __int64 v45; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v46; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v47; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v48; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v49; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v50; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v51; // [rsp+F8h] [rbp-8h] BYREF
  const wchar_t *v52; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v53[11]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v54[528]; // [rsp+160h] [rbp+60h] BYREF

  v52 = L"Edition";
  v53[0] = &LocaleName;
  v53[1] = L"ProductKeyChannel";
  v53[2] = &LocaleName;
  v53[3] = L"NotificationId";
  v53[4] = &LocaleName;
  v53[5] = L"InstallType";
  v53[6] = &LocaleName;
  v53[7] = L"DownlevelActivation";
  v53[8] = &LocaleName;
  v53[9] = L"AllowStoreGetGenuine";
  v53[10] = &LocaleName;
  `vector constructor iterator'(
    (char *)&v46,
    8LL,
    6LL,
    (void (__fastcall *)(char *))bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>);
  v36 = 0LL;
  LODWORD(v35) = 0;
  v6 = 0;
  v30 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v33 = 0LL;
  TickCount = GetTickCount();
  v31 = 0;
  pdwValue = 0;
  if ( !a2 || !a3 )
  {
    v7 = -2147024809;
    v8 = -2147024809;
LABEL_34:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_35;
  }
  LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)&v37);
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 11LL, v54, 260LL) )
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
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
              (const WCHAR *)L"InstallType",
              (int *)&v35,
              v28) >= 0
    && (_DWORD)v35 )
  {
    Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
              (const WCHAR *)L"InstallType",
              &v30,
              v29);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    v6 = v30;
  }
  v13 = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
          (const WCHAR *)L"DownlevelActivation",
          &v31,
          v29);
  v14 = STRAPI_Format(&v46, (size_t *)L"%s", v54);
  v8 = v14;
  if ( v14 < 0
    || LicensingStatus >= 0
    && ((v14 = STRAPI_Format(&v47, (size_t *)L"%s", v43), v8 = v14, v14 < 0)
     || (v14 = STRAPI_Format(&v48, (size_t *)L"%d", v37), v8 = v14, v14 < 0)
     || (v14 = STRAPI_Format(&v49, (size_t *)L"%d", v6), v8 = v14, v14 < 0)) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
  }
  else
  {
    if ( v13 >= 0 )
    {
      Value = STRAPI_Format(&v50, (size_t *)L"%d", v31);
      v8 = Value;
      if ( Value < 0 )
        goto LABEL_6;
    }
    Value = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    Value = STRAPI_Format(&v51, (size_t *)L"%d", pdwValue);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    Value = STRAPI_Format(&v36, (size_t *)L"0x%x", a1);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    v15 = 0;
    v16 = (unsigned __int16 **)v53;
    v17 = &v46;
    do
    {
      v18 = *v17;
      if ( !*v17 )
        v18 = 0LL;
      *v16 = v18;
      ++v15;
      ++v17;
      v16 += 2;
    }
    while ( v15 < 6 );
    Value = GetErrorDetailsWithContext(0LL, v36, L"Microsoft-Windows-Activation", 6LL, &v52, &v33);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    if ( !v33 || *((_DWORD *)v33 + 10) || (v19 = (unsigned __int16 *)*((_QWORD *)v33 + 1), !*v19) )
    {
      v8 = -2147467263;
      v7 = -2147467263;
      goto LABEL_34;
    }
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v19);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(*((unsigned __int16 **)v33 + 2));
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_6;
  }
LABEL_35:
  GetTickCount();
  if ( (unsigned int)dword_180393B80 > 5 && tlgKeywordOn((__int64)&dword_180393B80, 0x400000000000LL) )
  {
    TickCount = v22;
    v35 = v23;
    v31 = v8;
    v30 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v20,
      byte_18035A2BF,
      v21,
      v22,
      (__int64)&v30,
      (__int64)&v31,
      &v35,
      (__int64)&TickCount);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v33 )
  {
    FreeErrorDetails(v33);
    v33 = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)&v37);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v36);
  `vector destructor iterator'((char *)&v46, v24, v25, v26);
  return v8;
}
