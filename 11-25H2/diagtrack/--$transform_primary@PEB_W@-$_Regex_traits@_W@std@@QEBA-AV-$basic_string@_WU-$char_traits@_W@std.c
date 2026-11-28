/*
 * XREFs of ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x180199E10
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z @ 0x180224EAC (-_Add_equiv@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x180151100 (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 *     ??1?$_Tidy_guard@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@QEAA@XZ @ 0x180199F50 (--1-$_Tidy_guard@V-$vector@_WV-$allocator@_W@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x180199F70 (-_Buy_nonzero@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Regex_traits<wchar_t>::transform_primary<wchar_t const *>(
        _QWORD *a1,
        __int64 a2,
        _BYTE *a3,
        _BYTE *a4)
{
  signed __int64 v7; // r14
  __int64 v8; // rsi
  char *v9; // rbx
  void *v11[2]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v12; // [rsp+48h] [rbp-31h]
  _QWORD v13[2]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v14[32]; // [rsp+60h] [rbp-19h] BYREF

  v13[1] = a2;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != a4 )
  {
    *(_OWORD *)v11 = 0LL;
    v12 = 0LL;
    v7 = a4 - a3;
    v8 = (a4 - a3) >> 1;
    if ( v8 )
    {
      std::vector<wchar_t>::_Buy_nonzero(v11, v7 >> 1);
      v9 = (char *)v11[0];
      memmove_0(v11[0], a3, v7);
      v11[1] = &v9[2 * v8];
      v13[0] = 0LL;
      std::_Tidy_guard<std::vector<wchar_t>>::~_Tidy_guard<std::vector<wchar_t>>(v13);
    }
    std::ctype<wchar_t>::tolower(a1[1], v11[0], (char *)v11[0] + 2 * (((char *)v11[1] - (char *)v11[0]) >> 1));
    (*(void (__fastcall **)(_QWORD, _BYTE *, void *, char *))(*(_QWORD *)*a1 + 32LL))(
      *a1,
      v14,
      v11[0],
      (char *)v11[0] + 2 * (((char *)v11[1] - (char *)v11[0]) >> 1));
    std::wstring::operator=(a2, (__int64)v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
    std::vector<wchar_t>::_Tidy((__int64)v11);
  }
  return a2;
}
