/*
 * XREFs of ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800218D8
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020AB4 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18017AEF4 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18001B358 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18005137C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180078F74 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180078F74.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18007AF98 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x18011CECC (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x18013F9D0 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180163CF4 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18018C738 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator() @ 0x180194AB8 (_Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_2_--_lambda_3_--operator().c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@details@wil@@QEAA_NXZ @ 0x180231D04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@d.c)
 *     std::_Global_new_std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_42_::_lambda_4__bool_AutoFindFile_const_&___Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_42_::_lambda_4___ @ 0x1802AC824 (std--_Global_new_std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioManager--UpdateCampai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=15
bool __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  bool v2; // di
  __int64 v3; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx
  __int32 v7; // ecx
  _QWORD *v8; // rax
  char IsTestHookEnabled; // si
  _QWORD *v10; // rcx
  char v11; // dl
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  unsigned __int64 v15; // r8
  __int128 v16; // xmm0
  _OWORD *v17; // rax
  int v18; // eax
  _BYTE *v19; // rdx
  bool v20; // bl
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  int v22; // [rsp+28h] [rbp-E0h]
  _BYTE v23[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v24; // [rsp+6Ch] [rbp-9Ch]
  _QWORD v25[3]; // [rsp+70h] [rbp-98h] BYREF
  int SoftLandingFolderForUser; // [rsp+88h] [rbp-80h] BYREF
  int v27; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v28; // [rsp+90h] [rbp-78h] BYREF
  int v29[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v30[7]; // [rsp+A8h] [rbp-60h] BYREF
  char v31; // [rsp+E0h] [rbp-28h]
  char v32; // [rsp+E8h] [rbp-20h]
  int v33[4]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v34[7]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v35[24]; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v36[56]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE *v37; // [rsp+190h] [rbp+88h]
  _BYTE v38[16]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v39[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v40[72]; // [rsp+1B8h] [rbp+B0h] BYREF
  _OWORD Src[2]; // [rsp+200h] [rbp+F8h] BYREF
  _BYTE v42[32]; // [rsp+220h] [rbp+118h] BYREF
  _BYTE v43[32]; // [rsp+240h] [rbp+138h] BYREF
  char v44[32]; // [rsp+260h] [rbp+158h] BYREF
  _BYTE v45[32]; // [rsp+280h] [rbp+178h] BYREF
  _BYTE v46[48]; // [rsp+2A0h] [rbp+198h] BYREF
  _BYTE v47[56]; // [rsp+2D0h] [rbp+1C8h] BYREF
  _QWORD v48[7]; // [rsp+308h] [rbp+200h] BYREF
  _QWORD *v49; // [rsp+340h] [rbp+238h]
  _QWORD v50[7]; // [rsp+348h] [rbp+240h] BYREF
  _QWORD *v51; // [rsp+380h] [rbp+278h]
  wchar_t v52[264]; // [rsp+388h] [rbp+280h] BYREF

  v2 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::GetImpl'::`2'::impl)
    && byte_18048848A )
  {
    if ( (unsigned int)dword_1804793B8 > 4 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v3,
          &unk_180413074);
    }
    return 0;
  }
  if ( !RtlIsMultiSessionSku() || Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    return 0;
  std::wstring::wstring(v42, &off_1803AB6D0);
  std::wstring::wstring(v43, &off_1803AB730);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v42);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v43);
  std::wstring::append(v42, L"\\");
  std::wstring::append(v43, L"\\");
  v32 = 0;
  v48[0] = off_180397788;
  v49 = v48;
  *(_OWORD *)&v25[1] = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  *(_OWORD *)v29 = *(_OWORD *)std::wstring::operator std::wstring_view(v42, v33);
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v29, &v25[1], v48, v30);
  if ( v49 )
  {
    v5 = v48;
    LOBYTE(v5) = v49 != v48;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v49 + 32LL))(v49, v5);
  }
  v32 = 0;
  v50[0] = off_180396CE0;
  v51 = v50;
  *(_OWORD *)&v25[1] = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  *(_OWORD *)v29 = *(_OWORD *)std::wstring::operator std::wstring_view(v43, v33);
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v29, &v25[1], v50, v30);
  if ( v51 )
  {
    v6 = v50;
    LOBYTE(v6) = v51 != v50;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v51 + 32LL))(v51, v6);
  }
  v7 = *((_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetUserManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
       + 70);
  if ( v7 != *((_DWORD *)this + 200) )
  {
    v8 = (_QWORD *)((char *)this + 808);
    *((_QWORD *)this + 103) = 0LL;
    if ( *((_QWORD *)this + 104) > 7uLL )
      v8 = (_QWORD *)*v8;
    *(_WORD *)v8 = 0;
    _InterlockedExchange((volatile __int32 *)this + 200, v7);
  }
  if ( *((_DWORD *)this + 200) == -1 )
  {
LABEL_18:
    std::wstring::_Tidy_deallocate(v43);
    std::wstring::_Tidy_deallocate(v42);
    return 0;
  }
  v23[0] = 0;
  v24 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v47);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v46);
  SoftLandingFolderForUser = 0;
  v27 = 0;
  v28 = 0;
  v30[0] = v42;
  v30[1] = v23;
  v30[2] = v47;
  v30[3] = v46;
  v30[4] = &v27;
  v30[5] = &v28;
  v30[6] = &SoftLandingFolderForUser;
  v31 = 1;
  Src[0] = 0LL;
  Src[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  *(_OWORD *)&v25[1] = *(_OWORD *)&off_1803AB740;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v25[1], Src);
  v10 = (_QWORD *)((char *)this + 808);
  if ( IsTestHookEnabled )
  {
    std::wstring::operator=(v10, Src);
  }
  else
  {
    *((_QWORD *)this + 103) = 0LL;
    if ( *((_QWORD *)this + 104) > 7uLL )
      v10 = (_QWORD *)*v10;
    *(_WORD *)v10 = 0;
  }
  *(_OWORD *)&v25[1] = *(_OWORD *)&off_1803AB720;
  v11 = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v25[1]);
  if ( !v11 && ((v12 = *((_DWORD *)this + 200)) != 0 || IsTestHookEnabled) )
  {
    if ( *((_QWORD *)this + 103) )
      goto LABEL_32;
    memset_0(v52, 0, 0x208uLL);
    SoftLandingFolderForUser = GetSoftLandingFolderForUser(*((_DWORD *)this + 200), v52, v15);
    if ( SoftLandingFolderForUser < 0 )
    {
      v23[0] = 1;
      v24 = 2;
      std::wstring::_Tidy_deallocate(Src);
      v31 = 0;
      Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator()(v30);
LABEL_30:
      std::wstring::_Tidy_deallocate(v46);
      std::wstring::_Tidy_deallocate(v47);
      goto LABEL_18;
    }
    std::wstring::assign((char *)this + 808, v52);
    if ( *((_QWORD *)this + 103) )
    {
LABEL_32:
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)this + 808);
      std::operator+<wchar_t>(v44, (_QWORD *)this + 101, L"\\");
      *(_OWORD *)&v25[1] = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
      Microsoft::Diagnostics::operator+(v45, v44);
      v16 = *(_OWORD *)std::wstring::operator std::wstring_view(v42, v38);
      v17 = (_OWORD *)std::wstring::operator std::wstring_view(v44, v39);
      *(_OWORD *)&v25[1] = v16;
      *(_OWORD *)v29 = *v17;
      *(_OWORD *)v33 = *(_OWORD *)std::wstring::operator std::wstring_view(v45, v35);
      LOBYTE(v22) = 0;
      v18 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
              (int)v33,
              (int)v29,
              (int)&v25[1],
              0,
              v22,
              -1,
              0LL,
              1u,
              0,
              0LL,
              0LL,
              0LL);
      SoftLandingFolderForUser = v18;
      if ( v18 == -2147024894 )
      {
        std::wstring::_Tidy_deallocate(v45);
        std::wstring::_Tidy_deallocate(v44);
        std::wstring::_Tidy_deallocate(Src);
        v31 = 0;
        Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator()(v30);
        goto LABEL_30;
      }
      if ( v18 >= 0 )
      {
        v25[1] = v40;
        v40[64] = 0;
        v34[0] = this;
        v34[1] = v43;
        v34[2] = &v27;
        v34[3] = v46;
        v34[4] = v23;
        v34[5] = &v28;
        v34[6] = v47;
        v37 = 0LL;
        v37 = (_BYTE *)std::_Global_new_std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_42_::_lambda_4__bool_AutoFindFile_const_____Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_42_::_lambda_4___(v34);
        *(_OWORD *)v33 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
        *(_OWORD *)&v25[1] = *(_OWORD *)std::wstring::operator std::wstring_view(v42, v35);
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v25[1], v33, v36, v40);
        if ( v37 )
        {
          v19 = v36;
          LOBYTE(v19) = v37 != v36;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v37 + 32LL))(v37, v19);
        }
        v20 = v27 != 0;
        std::wstring::_Tidy_deallocate(v45);
        std::wstring::_Tidy_deallocate(v44);
        std::wstring::_Tidy_deallocate(Src);
        v31 = 0;
        Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator()(v30);
        v2 = v20;
      }
      else
      {
        v23[0] = 1;
        v24 = 4;
        std::wstring::_Tidy_deallocate(v45);
        std::wstring::_Tidy_deallocate(v44);
        std::wstring::_Tidy_deallocate(Src);
        v31 = 0;
        Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator()(v30);
      }
    }
    else
    {
      v23[0] = 1;
      v24 = 3;
      std::wstring::_Tidy_deallocate(Src);
      v31 = 0;
      Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator()(v30);
    }
  }
  else if ( *((_DWORD *)this + 200) )
  {
    if ( v11 )
    {
      v23[0] = 1;
      v24 = 0;
      std::wstring::_Tidy_deallocate(Src);
      v31 = 0;
      Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator()(v30);
    }
    else
    {
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        *(_QWORD *)v29 = "UpdateCampaignFiles";
        v25[1] = "FALSE";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v12,
          (unsigned int)&unk_180412F4B,
          v13,
          v14,
          (__int64)&v25[1],
          (__int64)v29);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
      std::wstring::_Tidy_deallocate(Src);
      v31 = 0;
      Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator()(v30);
    }
  }
  else
  {
    v23[0] = 1;
    v24 = 1;
    std::wstring::_Tidy_deallocate(Src);
    v31 = 0;
    Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator()(v30);
  }
  std::wstring::_Tidy_deallocate(v46);
  std::wstring::_Tidy_deallocate(v47);
  std::wstring::_Tidy_deallocate(v43);
  std::wstring::_Tidy_deallocate(v42);
  return v2;
}
