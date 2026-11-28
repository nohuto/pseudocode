/*
 * XREFs of ?ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801A8130
 * Callers:
 *     <none>
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?find@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x1802B5128 (-find@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     ??$_Emplace@PEB_W_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAPEB_W$$QEA_K@Z @ 0x180303A68 (--$_Emplace@PEB_W_K@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 */

char __fastcall Microsoft::Diagnostics::DevHealthMonTenant::ReceiveSetting(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _QWORD *a7)
{
  __int64 v7; // r8
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  __int128 v12; // xmm0
  __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // xmm0_8
  __int128 v17; // [rsp+20h] [rbp-20h] BYREF
  __int128 v18; // [rsp+30h] [rbp-10h] BYREF

  v7 = 14LL;
  v10 = a7[1];
  if ( v10 <= 0xE )
    v7 = a7[1];
  if ( !(unsigned int)_o__wcsnicmp(*a7, L"P-DevHealthMon", v7) && (_DWORD)v10 == 14 )
  {
    *(_QWORD *)&v17 = L"UTC";
    v11 = std::_WChar_traits<wchar_t>::length((__int64)L"UTC");
    v12 = *a2;
    *((_QWORD *)&v17 + 1) = v11;
    v18 = v12;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v17) )
    {
      v17 = *a2;
      v13 = std::wstring_view::find(&v17, L"]");
      v14 = std::wstring_view::substr((__int64 *)&v17, &v18, v13 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v15 = (_QWORD *)v14[1];
      *(_QWORD *)&v17 = *v14;
      a7 = v15;
      ((void (__fastcall *)(__int64, __int128 *, __int128 *, _QWORD **))std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Emplace<wchar_t const *,unsigned __int64>)(
        a1 + 32,
        &v18,
        &v17,
        &a7);
    }
  }
  return 0;
}
