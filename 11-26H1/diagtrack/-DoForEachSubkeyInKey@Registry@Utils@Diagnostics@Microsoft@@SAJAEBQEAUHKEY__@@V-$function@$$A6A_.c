/*
 * XREFs of ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18007929C
 * Callers:
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180121208 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ??0AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F3718 (--0AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x180274A1C (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180275284 (-DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUControlGroup@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x180275FA8 (-InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUCont.c)
 *     ?LoadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802EA9C0 (-LoadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18007AF3C (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x1800BA890 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(HKEY *a1, __int64 a2, _QWORD *a3)
{
  int v6; // r14d
  LSTATUS v7; // eax
  unsigned int v8; // ebx
  DWORD i; // esi
  WCHAR *v10; // r8
  LSTATUS v11; // eax
  unsigned int v12; // ebx
  LPWSTR *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int128 *v16; // rax
  __int64 v17; // rcx
  DWORD cchName; // [rsp+60h] [rbp-108h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+64h] [rbp-104h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-100h] BYREF
  __int64 v22; // [rsp+70h] [rbp-F8h]
  _QWORD v23[2]; // [rsp+80h] [rbp-E8h] BYREF
  _QWORD v24[2]; // [rsp+90h] [rbp-D8h] BYREF
  LPWSTR lpName[2]; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-B8h]
  unsigned __int64 v27; // [rsp+B8h] [rbp-B0h]
  __int128 v28; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-98h]
  unsigned __int64 v30; // [rsp+D8h] [rbp-90h]
  _OWORD v31[2]; // [rsp+E0h] [rbp-88h] BYREF
  _OWORD Src[2]; // [rsp+100h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v22 = a2;
  v6 = 0;
  cchName = 0;
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v7 = RegQueryInfoKeyW(*a1, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( (v8 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77D,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v8);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2);
    return v8;
  }
  else
  {
    *(_OWORD *)lpName = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    std::wstring::_Construct<0,wchar_t>(lpName, 0LL, cbMaxSubKeyLen + 1);
    for ( i = 0; i < cSubKeys; ++i )
    {
      cchName = cbMaxSubKeyLen + 1;
      std::wstring::resize(lpName);
      v10 = (WCHAR *)lpName;
      if ( v27 > 7 )
        v10 = lpName[0];
      v11 = RegEnumKeyExW(*a1, i, v10, &cchName, 0LL, 0LL, 0LL, 0LL);
      v12 = v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x80070000;
      if ( (v12 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x790,
          (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v12);
        std::wstring::_Tidy_deallocate(lpName);
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2);
        return v12;
      }
      std::wstring::resize(lpName);
      if ( a3[1] )
      {
        memset(v31, 0, sizeof(v31));
        std::wstring::_Construct<1,wchar_t *>(v31, *a3, a3[1]);
        std::wstring::push_back(v31, 92LL);
        memset(Src, 0, sizeof(Src));
        std::wstring::_Take_contents(Src, v31);
        v15 = std::wstring::append(Src, lpName);
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        std::wstring::_Take_contents(&v28, v15);
        v6 |= 3u;
        std::wstring::_Tidy_deallocate(Src);
        std::wstring::_Tidy_deallocate(v31);
        v16 = &v28;
        if ( v30 > 7 )
          v16 = (__int128 *)v28;
        v24[0] = v16;
        v24[1] = v29;
        v17 = *(_QWORD *)(a2 + 56);
        if ( !v17 )
          goto LABEL_24;
        (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v17 + 16LL))(v17, v24);
        std::wstring::_Tidy_deallocate(&v28);
      }
      else
      {
        v13 = lpName;
        if ( v27 > 7 )
          v13 = (LPWSTR *)lpName[0];
        v23[0] = v13;
        v23[1] = v26;
        v14 = *(_QWORD *)(a2 + 56);
        if ( !v14 )
        {
          std::_Xbad_function_call();
LABEL_24:
          std::_Xbad_function_call();
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v22);
          return cchName;
        }
        (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 16LL))(v14, v23);
      }
    }
    std::wstring::_Tidy_deallocate(lpName);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2);
    return 0LL;
  }
}
