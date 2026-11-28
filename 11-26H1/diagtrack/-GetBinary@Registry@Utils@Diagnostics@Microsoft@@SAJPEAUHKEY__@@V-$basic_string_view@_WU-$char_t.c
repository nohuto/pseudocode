/*
 * XREFs of ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x1801F8B80
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18019FAF0 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180234BDC (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x1802402F0 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A898C (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180026F6C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??R_lambda_1_@?1??GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z@QEBA@XZ @ 0x1801F8D38 (--R_lambda_1_@-1--GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetBinary(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        void *a4,
        LPDWORD pcbData)
{
  PVOID pvData; // r14
  const WCHAR *v7; // r8
  const WCHAR *v8; // rdx
  int ValueW; // eax
  int v10; // edi
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-B4h]
  PVOID v15; // [rsp+48h] [rbp-B0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v17[6]; // [rsp+58h] [rbp-A0h] BYREF
  char v18; // [rsp+88h] [rbp-70h]
  LPCWSTR lpValue[2]; // [rsp+90h] [rbp-68h] BYREF
  __int128 v20; // [rsp+A0h] [rbp-58h]
  LPCWSTR lpSubKey[4]; // [rsp+B0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    v15 = a4;
    hkey = HKEY_LOCAL_MACHINE;
    v13 = 0;
    v17[0] = &hkey;
    v17[1] = a2;
    v17[2] = a3;
    v17[3] = &v15;
    v17[4] = pcbData;
    v17[5] = &v13;
    v18 = 1;
    *(_OWORD *)lpValue = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, lpValue);
    pvData = v15;
    *(_OWORD *)lpValue = 0LL;
    v20 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(lpValue, *(const void **)a3, *(_QWORD *)(a3 + 8));
    v7 = (const WCHAR *)lpValue;
    if ( *((_QWORD *)&v20 + 1) > 7uLL )
      v7 = lpValue[0];
    v8 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] > (LPCWSTR)7 )
      v8 = lpSubKey[0];
    ValueW = RegGetValueW(hkey, v8, v7, 8u, 0LL, pvData, pcbData);
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    v13 = ValueW;
    std::wstring::_Tidy_deallocate((__int64)lpValue);
    v10 = v13;
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    v18 = 0;
    `Microsoft::Diagnostics::Utils::Registry::GetBinary'::`2'::_lambda_1_::operator()(v17);
    if ( v10 >= 0 )
      result = 0LL;
    else
      result = (unsigned int)v10;
  }
  catch ( ... )
  {
    v14 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x606,
            (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            v11);
    if ( v18 )
    {
      v18 = 0;
      `Microsoft::Diagnostics::Utils::Registry::GetBinary'::`2'::_lambda_1_::operator()(v17);
    }
    return v14;
  }
  return result;
}
