/*
 * XREFs of ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800231F4
 * Callers:
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B2DF0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D7640 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800FBBFC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800FBBFC.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800FCD28 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180131E70 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18013C3A8 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180152060 (-SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV-$set@V-$basic_.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180177F58 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x180178ED8 (-SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x18017E1C4 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801DA35C (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801EC608 (--1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ @ 0x180228A48 (-PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032C3A0 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180016504 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180022634 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??R_lambda_1_@?1??SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z@QEBA@XZ @ 0x1801310E0 (--R_lambda_1_@-1--SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134DE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetString(
        HKEY a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        DWORD a5)
{
  HKEY v8; // rbx
  HKEY v9; // rsi
  const WCHAR *v10; // rax
  LSTATUS v11; // eax
  unsigned int v12; // ebx
  const WCHAR *v13; // rax
  LSTATUS v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rcx
  DWORD LastError; // ebx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v23; // rcx
  int dwOptions; // [rsp+20h] [rbp-108h]
  int dwOptionsa; // [rsp+20h] [rbp-108h]
  int dwOptionsb; // [rsp+20h] [rbp-108h]
  unsigned int v27; // [rsp+50h] [rbp-D8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD v30[5]; // [rsp+70h] [rbp-B8h] BYREF
  char v31; // [rsp+98h] [rbp-90h]
  BYTE *lpData[2]; // [rsp+A0h] [rbp-88h] BYREF
  _QWORD v33[2]; // [rsp+B0h] [rbp-78h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-68h]
  __int128 v35; // [rsp+D0h] [rbp-58h] BYREF
  __int128 v36; // [rsp+E0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  hKey = a1;
  v27 = 0;
  phkResult = 0LL;
  v30[0] = &hKey;
  v30[1] = a2;
  v30[2] = a3;
  v30[3] = a4;
  v30[4] = &v27;
  v31 = 1;
  *(_OWORD *)lpData = *(_OWORD *)a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(v33, lpData);
  v8 = hKey;
  if ( *(_QWORD *)(a2 + 8) )
  {
    v9 = phkResult;
    if ( phkResult )
    {
      LastError = GetLastError();
      RegCloseKey(v9);
      SetLastError(LastError);
      v8 = hKey;
    }
    phkResult = 0LL;
    v10 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v33);
    v11 = RegCreateKeyExW(v8, v10, 0, 0LL, a5, 2u, 0LL, &phkResult, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    v27 = v12;
    if ( (v12 & 0x80000000) == 0 )
    {
      v8 = phkResult;
LABEL_8:
      gslp::container_to_bytes<std::wstring_view>((__int64)lpData, a4);
      v35 = 0LL;
      v36 = 0LL;
      std::wstring::_Construct<1,wchar_t *>(&v35, *a3, a3[1]);
      v13 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v35);
      v14 = RegSetValueExW(v8, v13, 0, 1u, lpData[1], (DWORD)lpData[0]);
      v15 = v14;
      if ( v14 > 0 )
        v15 = (unsigned __int16)v14 | 0x80070000;
      v27 = v15;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v35) )
      {
        std::wstring::_Deallocate_for_capacity(v16, v35, *((_QWORD *)&v36 + 1));
        v15 = v27;
      }
      if ( (v15 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x106,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v15,
          dwOptionsb);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v33) )
          std::wstring::_Deallocate_for_capacity(v21, v33[0], si128.m128i_i64[1]);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v33[0]) = 0;
        v31 = 0;
        `Microsoft::Diagnostics::Utils::Registry::SetString'::`2'::_lambda_1_::operator()(v30);
        if ( phkResult )
          RegCloseKey(phkResult);
        return v15;
      }
      else
      {
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v33) )
          std::wstring::_Deallocate_for_capacity(v17, v33[0], si128.m128i_i64[1]);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v33[0]) = 0;
        v31 = 0;
        `Microsoft::Diagnostics::Utils::Registry::SetString'::`2'::_lambda_1_::operator()(v30);
        if ( phkResult )
          RegCloseKey(phkResult);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v12,
      dwOptionsa);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v33) )
      std::wstring::_Deallocate_for_capacity(v20, v33[0], si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v33[0]) = 0;
    v31 = 0;
    `Microsoft::Diagnostics::Utils::Registry::SetString'::`2'::_lambda_1_::operator()(v30);
    if ( phkResult )
      RegCloseKey(phkResult);
    return v12;
  }
  else
  {
    if ( hKey )
      goto LABEL_8;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)0x80070057LL,
      dwOptions);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v33) )
      std::wstring::_Deallocate_for_capacity(v23, v33[0], si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v33[0]) = 0;
    v31 = 0;
    `Microsoft::Diagnostics::Utils::Registry::SetString'::`2'::_lambda_1_::operator()(v30);
    if ( phkResult )
      RegCloseKey(phkResult);
    return 2147942487LL;
  }
}
