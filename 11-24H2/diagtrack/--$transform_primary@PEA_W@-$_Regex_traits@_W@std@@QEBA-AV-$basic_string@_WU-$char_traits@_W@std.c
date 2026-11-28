/*
 * XREFs of ??$transform_primary@PEA_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_W0@Z @ 0x180222710
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z @ 0x1802261EC (-_Add_equiv@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x180151D40 (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 *     ??$_Construct_n@PEA_WPEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z @ 0x18018680C (--$_Construct_n@PEA_WPEA_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Regex_traits<wchar_t>::transform_primary<wchar_t *>(
        _QWORD *a1,
        _QWORD *a2,
        _BYTE *a3,
        _BYTE *a4)
{
  __int128 v7; // [rsp+38h] [rbp-11h] BYREF
  __int64 v8; // [rsp+48h] [rbp-1h]
  _BYTE *v9; // [rsp+50h] [rbp+7h] BYREF
  const void *v10[2]; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE v11[32]; // [rsp+68h] [rbp+1Fh] BYREF

  v10[1] = a2;
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != a4 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v10[0] = a3;
    v9 = a4;
    std::vector<wchar_t>::_Construct_n<wchar_t *,wchar_t *>((void **)&v7, (a4 - a3) >> 1, v10, &v9);
    std::ctype<wchar_t>::tolower(a1[1], v7, v7 + 2 * ((__int64)(*((_QWORD *)&v7 + 1) - v7) >> 1));
    (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, __int64))(*(_QWORD *)*a1 + 32LL))(
      *a1,
      v11,
      v7,
      v7 + 2 * ((__int64)(*((_QWORD *)&v7 + 1) - v7) >> 1));
    std::wstring::operator=((__int64)a2, (__int64)v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
    std::vector<wchar_t>::_Tidy((__int64)&v7);
  }
  return a2;
}
