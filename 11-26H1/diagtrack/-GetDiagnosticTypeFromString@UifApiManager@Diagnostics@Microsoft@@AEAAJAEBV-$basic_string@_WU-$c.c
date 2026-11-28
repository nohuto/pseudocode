/*
 * XREFs of ?GetDiagnosticTypeFromString@UifApiManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVDiagnosticType@Uif@23@@Z @ 0x1801E7600
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1802A1CF0 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UifApiManager::GetDiagnosticTypeFromString(__int64 a1, _QWORD *a2, int *a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // ebp
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r8
  int v11; // esi
  int v13[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int128 v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = std::_WChar_traits<wchar_t>::length((__int64)L"gatherlogs");
  v7 = v5;
  v8 = a2;
  if ( a2[3] > 7uLL )
    v8 = (_QWORD *)*a2;
  v9 = a2[2];
  v10 = v9;
  if ( v5 < v9 )
    v10 = v5;
  v11 = 0;
  if ( !(unsigned int)_o__wcsnicmp(v8, v6, v10) && (_DWORD)v9 == v7 )
    goto LABEL_9;
  *(_QWORD *)v13 = L"reproducescenario";
  v14 = std::_WChar_traits<wchar_t>::length((__int64)L"reproducescenario");
  v15 = *(_OWORD *)std::wstring::operator std::wstring_view(a2, &v16);
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)v13) )
  {
    v11 = 1;
LABEL_9:
    *a3 = v11;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x66,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\uifapimanager.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
