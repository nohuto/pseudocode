/*
 * XREFs of ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18002E258
 * Callers:
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x18002C100 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x18022E474 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022ECF8 (-DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUControlGroup@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x18022FDC0 (-InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUCont.c)
 *     ?LoadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802C0C40 (-LoadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802C349C (--0AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x18007C4C0 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x180188C7C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180188C7C.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(HKEY *a1, __int64 a2, _QWORD *a3)
{
  int v6; // r14d
  LSTATUS v7; // eax
  unsigned int v8; // ebx
  DWORD i; // esi
  WCHAR *v10; // rax
  LSTATUS v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  void *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v22; // rcx
  int lpcSubKeys; // [rsp+20h] [rbp-148h]
  int lpcSubKeysa; // [rsp+20h] [rbp-148h]
  DWORD cchName; // [rsp+60h] [rbp-108h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+64h] [rbp-104h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-100h] BYREF
  __int64 v28; // [rsp+70h] [rbp-F8h]
  __int128 v29; // [rsp+80h] [rbp-E8h]
  __int128 v30; // [rsp+90h] [rbp-D8h]
  __int128 v31; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-B8h]
  __int64 v33; // [rsp+B8h] [rbp-B0h]
  __int128 v34; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+D0h] [rbp-98h]
  __int64 v36; // [rsp+D8h] [rbp-90h]
  __int128 v37; // [rsp+E0h] [rbp-88h] BYREF
  __int128 v38; // [rsp+F0h] [rbp-78h]
  _QWORD v39[3]; // [rsp+100h] [rbp-68h] BYREF
  __int64 v40; // [rsp+118h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v28 = a2;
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
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v8,
      lpcSubKeys);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2);
    return v8;
  }
  else
  {
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    std::wstring::_Construct<0,wchar_t>(&v31, 0LL, cbMaxSubKeyLen + 1);
    for ( i = 0; i < cSubKeys; ++i )
    {
      cchName = cbMaxSubKeyLen + 1;
      std::wstring::resize(&v31, cbMaxSubKeyLen + 1);
      v10 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v31);
      v11 = RegEnumKeyExW(*a1, i, v10, &cchName, 0LL, 0LL, 0LL, 0LL);
      v12 = v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x80070000;
      if ( (v12 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x790,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v12,
          lpcSubKeysa);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v31) )
          std::wstring::_Deallocate_for_capacity(v20, v31, v33);
        v32 = 0LL;
        v33 = 7LL;
        LOWORD(v31) = 0;
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2);
        return v12;
      }
      std::wstring::resize(&v31, cchName);
      if ( a3[1] )
      {
        v34 = 0LL;
        v35 = 0LL;
        v36 = 0LL;
        std::wstring::_Construct<1,wchar_t *>(&v34, *a3, a3[1]);
        v14 = (void *)std::operator+<wchar_t>(v39, &v34, 92LL);
        v15 = std::wstring::append(v14);
        v37 = 0LL;
        v38 = 0uLL;
        v37 = *(_OWORD *)v15;
        v38 = *(_OWORD *)(v15 + 16);
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = 7LL;
        *(_WORD *)v15 = 0;
        v6 |= 1u;
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v39) )
          std::wstring::_Deallocate_for_capacity(v16, v39[0], v40);
        v39[2] = 0LL;
        v40 = 7LL;
        LOWORD(v39[0]) = 0;
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v34) )
          std::wstring::_Deallocate_for_capacity(v17, v34, v36);
        *(_QWORD *)&v30 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v37);
        *((_QWORD *)&v30 + 1) = v38;
        v34 = v30;
        v18 = *(_QWORD *)(a2 + 56);
        if ( !v18 )
          goto LABEL_28;
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 16LL))(v18, &v34);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v37) )
          std::wstring::_Deallocate_for_capacity(v19, v37, *((_QWORD *)&v38 + 1));
      }
      else
      {
        *(_QWORD *)&v29 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v31);
        *((_QWORD *)&v29 + 1) = v32;
        v34 = v29;
        v13 = *(_QWORD *)(a2 + 56);
        if ( !v13 )
        {
          std::_Xbad_function_call();
LABEL_28:
          std::_Xbad_function_call();
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v28);
          return cchName;
        }
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 16LL))(v13, &v34);
      }
    }
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v31) )
      std::wstring::_Deallocate_for_capacity(v22, v31, v33);
    v32 = 0LL;
    v33 = 7LL;
    LOWORD(v31) = 0;
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2);
    return 0LL;
  }
}
