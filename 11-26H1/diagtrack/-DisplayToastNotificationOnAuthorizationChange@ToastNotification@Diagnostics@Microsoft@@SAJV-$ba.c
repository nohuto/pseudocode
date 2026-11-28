/*
 * XREFs of ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180186B88
 * Callers:
 *     __Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1_::operator() @ 0x180186A80 (__Microsoft--Diagnostics--UserManager--UserManager_--_2_--_lambda_3_--operator()_--_8_--_lambda_.c)
 *     _Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1_::operator() @ 0x18024FD10 (_Microsoft--Diagnostics--UserManager--HandleUserLogonEvent_--_14_--_lambda_1_--operator().c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180057BAC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x180298E50 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ?DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z @ 0x180299538 (-DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(_OWORD *a1)
{
  int active; // eax
  unsigned int v3; // ebx
  unsigned __int64 v5; // r8
  const void *v6; // rcx
  _QWORD *v7; // rax
  int Dword; // eax
  enum PrivacyConsentSettingsVersion *v9; // rdx
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  size_t Size; // [rsp+30h] [rbp-578h]
  bool v24[4]; // [rsp+40h] [rbp-568h] BYREF
  int v25[3]; // [rsp+44h] [rbp-564h] BYREF
  __int64 v26[2]; // [rsp+50h] [rbp-558h] BYREF
  int Src[4]; // [rsp+60h] [rbp-548h] BYREF
  int v28; // [rsp+70h] [rbp-538h] BYREF
  int v29; // [rsp+74h] [rbp-534h] BYREF
  _QWORD v30[5]; // [rsp+78h] [rbp-530h] BYREF
  int v31[4]; // [rsp+A0h] [rbp-508h] BYREF
  __int128 v32; // [rsp+B0h] [rbp-4F8h]
  int v33[8]; // [rsp+C0h] [rbp-4E8h] BYREF
  int v34[4]; // [rsp+E0h] [rbp-4C8h] BYREF
  signed __int64 v35[114]; // [rsp+F0h] [rbp-4B8h] BYREF
  _BYTE v36[120]; // [rsp+480h] [rbp-128h] BYREF
  _BYTE v37[80]; // [rsp+4F8h] [rbp-B0h] BYREF
  int v38[4]; // [rsp+548h] [rbp-60h] BYREF
  int v39; // [rsp+560h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+5A8h] [rbp+0h]

  Src[0] = 0;
  v25[0] = 0;
  v28 = 0;
  active = TelEvaluateActiveSettingAuthority(v25, &v28);
  v3 = active;
  if ( active < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)active);
    return v3;
  }
  *(_OWORD *)v31 = 0LL;
  v32 = 0LL;
  v5 = std::_WChar_traits<wchar_t>::length((__int64)L"\\");
  std::wstring::_Construct<1,wchar_t *>(v31, v6, v5);
  *(_OWORD *)v26 = *a1;
  std::wstring::wstring(v33);
  Src[0] = 1;
  std::wstring::append<std::wstring_view,0>(v33, (__int128 *)v26);
  std::wstring::append(v33, v31);
  *(_OWORD *)v26 = *(_OWORD *)&off_180395FD0;
  Microsoft::Diagnostics::operator+((__int64)v30, (__int64)v33);
  std::wstring::_Tidy_deallocate((__int64)v33);
  std::wstring::_Tidy_deallocate((__int64)v31);
  v29 = 0;
  v7 = v30;
  if ( v30[3] > 7uLL )
    v7 = (_QWORD *)v30[0];
  *(_OWORD *)v26 = *(_OWORD *)&off_180395FC0;
  *(_QWORD *)Src = v7;
  *(_QWORD *)&Src[2] = v30[2];
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_USERS, Src, v26, &v29);
  Src[0] = Dword;
  v24[0] = 0;
  if ( Dword < 0 )
  {
    if ( Dword == -2147024894 )
    {
      if ( (int)DoesUserRegionRequireConsents(v24, v9) >= 0 && v24[0] )
      {
        LOBYTE(v10) = 1;
        v11 = Microsoft::Diagnostics::ToastNotification::DisplayToast((unsigned int)v25[0], v10);
        v12 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v11);
          std::wstring::_Tidy_deallocate((__int64)v30);
          return v12;
        }
      }
      *(_OWORD *)v26 = *(_OWORD *)&off_180395FC0;
      *(_OWORD *)Src = *(_OWORD *)std::wstring::operator std::wstring_view(v30, v31);
      v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (__int64)Src, v26, v25[0], 0);
      v14 = retaddr;
      if ( v13 >= 0 )
        goto LABEL_27;
      v15 = 47LL;
      goto LABEL_20;
    }
LABEL_21:
    v26[0] = (__int64)L"FailedToShowToastNotification_0";
    v26[1] = std::_WChar_traits<wchar_t>::length((__int64)L"FailedToShowToastNotification_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v34,
      (__int64)v26,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v18 = std::_WChar_traits<wchar_t>::length((__int64)L"HRESULT");
    v26[0] = (__int64)L"HRESULT";
    v26[1] = v18;
    *(_OWORD *)v31 = *(_OWORD *)v38;
    LODWORD(Size) = 4;
    JsonBuilder::AddValue(v35, v33, 0, (__int64)v31, (char **)v26, 0xF7u, Size, (char *)Src);
    *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( *(_QWORD *)Src && v39 )
    {
      v26[0] = (__int64)L"HRESULT";
      v26[1] = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v34,
        v33,
        (__int64)v38,
        (__m128i *)v26,
        (char *)Src);
    }
    Src[0] = 0;
    v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v34,
            0);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x46,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v19);
    std::wstring::_Tidy_deallocate((__int64)v37);
    Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v36);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v34, v20, v21, v22);
    goto LABEL_27;
  }
  if ( v25[0] == v29 )
    goto LABEL_21;
  if ( (int)DoesUserRegionRequireConsents(v24, v9) >= 0 && v24[0] )
  {
    v16 = Microsoft::Diagnostics::ToastNotification::DisplayToast((unsigned int)v25[0], 0LL);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v16);
      std::wstring::_Tidy_deallocate((__int64)v30);
      return v17;
    }
  }
  *(_OWORD *)v26 = *(_OWORD *)&off_180395FC0;
  *(_OWORD *)Src = *(_OWORD *)std::wstring::operator std::wstring_view(v30, v31);
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (__int64)Src, v26, v25[0], 0);
  v14 = retaddr;
  if ( v13 < 0 )
  {
    v15 = 59LL;
LABEL_20:
    wil::details::in1diag3::_Log_Hr(
      v14,
      (void *)v15,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v13);
  }
LABEL_27:
  std::wstring::_Tidy_deallocate((__int64)v30);
  return 0LL;
}
