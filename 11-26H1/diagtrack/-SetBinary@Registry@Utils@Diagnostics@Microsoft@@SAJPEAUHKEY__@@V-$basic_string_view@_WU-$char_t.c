/*
 * XREFs of ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x180161960
 * Callers:
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180161790 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180244364 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180343840 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180026F6C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??R_lambda_1_@?1??SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z@QEBA@XZ @ 0x180161CDC (--R_lambda_1_@-1--SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetBinary(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        DWORD dwOptions)
{
  HKEY v8; // rbx
  HKEY v9; // rsi
  DWORD LastError; // ebx
  const WCHAR *v11; // rdx
  LSTATUS v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  __int64 v16; // rsi
  const BYTE *v17; // r14
  const WCHAR *v18; // rdx
  int v19; // eax
  unsigned int v20; // ebx
  char *v21; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-A8h]
  HKEY v24; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v25[5]; // [rsp+70h] [rbp-98h] BYREF
  char v26; // [rsp+98h] [rbp-70h]
  LPCWSTR lpValueName[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v28; // [rsp+B0h] [rbp-58h]
  LPCWSTR lpSubKey[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    v24 = HKEY_LOCAL_MACHINE;
    LODWORD(v21) = 0;
    hKey = 0LL;
    v25[0] = &v24;
    v25[1] = a2;
    v25[2] = a3;
    v25[3] = a4;
    v25[4] = &v21;
    v26 = 1;
    *(_OWORD *)lpValueName = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, lpValueName);
    v8 = v24;
    if ( *(_QWORD *)(a2 + 8) )
    {
      v9 = hKey;
      if ( hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v9);
        SetLastError(LastError);
        v8 = v24;
      }
      hKey = 0LL;
      v11 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] > (LPCWSTR)7 )
        v11 = lpSubKey[0];
      v12 = RegCreateKeyExW(v8, v11, 0, 0LL, dwOptions, 2u, 0LL, &hKey, 0LL);
      v13 = v12;
      if ( v12 > 0 )
        v13 = (unsigned __int16)v12 | 0x80070000;
      LODWORD(v21) = v13;
      if ( (v13 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5AB,
          (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v13);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v26 = 0;
        `Microsoft::Diagnostics::Utils::Registry::SetBinary'::`2'::_lambda_1_::operator()(v25);
        if ( hKey )
          RegCloseKey(hKey);
        return v13;
      }
      v8 = hKey;
    }
    else if ( !v24 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B1,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v26 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetBinary'::`2'::_lambda_1_::operator()(v25);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return 2147942487LL;
    }
    v16 = *a4;
    v17 = (const BYTE *)a4[1];
    *(_OWORD *)lpValueName = 0LL;
    v28 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(lpValueName, *(const void **)a3, *(_QWORD *)(a3 + 8));
    v18 = (const WCHAR *)lpValueName;
    if ( *((_QWORD *)&v28 + 1) > 7uLL )
      v18 = lpValueName[0];
    v19 = RegSetValueExW(v8, v18, 0, 3u, v17, v16);
    if ( v19 > 0 )
      v19 = (unsigned __int16)v19 | 0x80070000;
    LODWORD(v21) = v19;
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
    v20 = (unsigned int)v21;
    if ( (int)v21 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v26 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetBinary'::`2'::_lambda_1_::operator()(v25);
      if ( hKey )
        RegCloseKey(hKey);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B6,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)(unsigned int)v21);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v26 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetBinary'::`2'::_lambda_1_::operator()(v25);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = v20;
    }
  }
  catch ( ... )
  {
    v23 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x5BA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            v14);
    if ( v26 )
    {
      v26 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetBinary'::`2'::_lambda_1_::operator()(v25);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v23;
  }
  return result;
}
