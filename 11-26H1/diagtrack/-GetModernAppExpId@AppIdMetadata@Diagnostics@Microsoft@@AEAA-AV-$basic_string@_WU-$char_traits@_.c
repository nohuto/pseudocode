/*
 * XREFs of ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1800861A4
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800866C0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  void *v7; // rcx
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, __int128 *, __int128 *, __int64 *); // rsi
  __int128 *v10; // rdi
  __int128 *v11; // rdx
  int v12; // ebx
  __int64 v13; // rcx
  void (*v14)(void); // rax
  HRESULT v15; // eax
  __int64 *v16; // rdx
  __int64 v18; // [rsp+30h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v21; // [rsp+50h] [rbp-19h] BYREF
  __int128 v22; // [rsp+60h] [rbp-9h]
  __int128 v23; // [rsp+70h] [rbp+7h] BYREF
  __int128 v24; // [rsp+80h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pv[0] = a2;
  v7 = *(void **)(a1 + 488);
  if ( v7 )
  {
    ppv = v7;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  else
  {
    ppv = 0LL;
    v15 = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, &ppv);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x302,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_18;
    }
  }
  v18 = 0LL;
  v8 = ppv;
  v9 = *(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int64 *))(*(_QWORD *)ppv + 128LL);
  v18 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v23, *a4, a4[1]);
  v10 = &v23;
  if ( *((_QWORD *)&v24 + 1) > 7uLL )
    v10 = (__int128 *)v23;
  v21 = 0LL;
  v22 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v21, *a3, a3[1]);
  v11 = &v21;
  if ( *((_QWORD *)&v22 + 1) > 7uLL )
    v11 = (__int128 *)v21;
  v12 = v9(v8, v11, v10, &v18);
  std::wstring::_Tidy_deallocate(&v21);
  std::wstring::_Tidy_deallocate(&v23);
  if ( v12 >= 0 )
  {
    v13 = v18;
    if ( !v18 )
      goto LABEL_24;
    pv[0] = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v18 + 24LL))(v18, pv) >= 0 )
    {
      std::wstring::wstring(a2, pv[0]);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      if ( v18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      if ( ppv )
      {
        v14 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
LABEL_22:
        v14();
        return a2;
      }
      return a2;
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  v13 = v18;
LABEL_24:
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
LABEL_18:
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  v16 = &qword_1804879A8;
  if ( (unsigned __int64)qword_1804879C0 > 7 )
    v16 = (__int64 *)qword_1804879A8;
  std::wstring::_Construct<2,wchar_t const *>(a2, v16, qword_1804879B8);
  if ( ppv )
  {
    v14 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
    goto LABEL_22;
  }
  return a2;
}
