/*
 * XREFs of ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x1801928D4
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1801D0BE0 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x1801D4704 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x1801E8830 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180266B98 (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180022634 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??R_lambda_1_@?1??GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z@QEBA@XZ @ 0x180192AD0 (--R_lambda_1_@-1--GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetBinary(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        void *a4,
        LPDWORD pcbData)
{
  PVOID pvData; // rsi
  const WCHAR *v7; // rax
  LPCWSTR v8; // r8
  LSTATUS ValueW; // eax
  signed int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rcx
  const char *v13; // r9
  __int64 result; // rax
  signed int v15; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int v16; // [rsp+44h] [rbp-B4h]
  PVOID v17; // [rsp+48h] [rbp-B0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v19[6]; // [rsp+58h] [rbp-A0h] BYREF
  char v20; // [rsp+88h] [rbp-70h]
  __int128 v21; // [rsp+90h] [rbp-68h] BYREF
  __int128 v22; // [rsp+A0h] [rbp-58h]
  char *v23[2]; // [rsp+B0h] [rbp-48h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    v17 = a4;
    hkey = HKEY_LOCAL_MACHINE;
    v15 = 0;
    v19[0] = &hkey;
    v19[1] = a2;
    v19[2] = a3;
    v19[3] = &v17;
    v19[4] = pcbData;
    v19[5] = &v15;
    v20 = 1;
    v21 = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(v23, &v21);
    pvData = v17;
    v21 = 0LL;
    v22 = 0LL;
    std::wstring::_Construct<1,wchar_t *>((char **)&v21, *(const void **)a3, *(_QWORD *)(a3 + 8));
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v21);
    v7 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v23);
    ValueW = RegGetValueW(hkey, v7, v8, 8u, 0LL, pvData, pcbData);
    v10 = ValueW;
    if ( ValueW > 0 )
      v10 = (unsigned __int16)ValueW | 0x80070000;
    v15 = v10;
    if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)&v21) )
    {
      std::wstring::_Deallocate_for_capacity(v11, (char *)v21, *((__int64 *)&v22 + 1));
      v10 = v15;
    }
    if ( v10 >= 0 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
      v20 = 0;
      `Microsoft::Diagnostics::Utils::Registry::GetBinary'::`2'::_lambda_1_::operator()(v19);
      result = 0LL;
    }
    else
    {
      if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)v23) )
        std::wstring::_Deallocate_for_capacity(v12, v23[0], si128.m128i_i64[1]);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v23[0]) = 0;
      v20 = 0;
      `Microsoft::Diagnostics::Utils::Registry::GetBinary'::`2'::_lambda_1_::operator()(v19);
      result = (unsigned int)v10;
    }
  }
  catch ( ... )
  {
    v16 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x606,
            (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            v13);
    if ( v20 )
    {
      v20 = 0;
      `Microsoft::Diagnostics::Utils::Registry::GetBinary'::`2'::_lambda_1_::operator()(v19);
    }
    return v16;
  }
  return result;
}
