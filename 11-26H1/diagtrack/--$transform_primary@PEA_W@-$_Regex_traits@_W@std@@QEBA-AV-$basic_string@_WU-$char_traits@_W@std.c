/*
 * XREFs of ??$transform_primary@PEA_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_W0@Z @ 0x18026B760
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z @ 0x18026F348 (-_Add_equiv@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x1801A229C (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 *     ??$_Construct_n@PEA_WPEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z @ 0x1801E8E88 (--$_Construct_n@PEA_WPEA_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Regex_traits<wchar_t>::transform_primary<wchar_t *>(
        _QWORD *a1,
        _QWORD *a2,
        void *a3,
        __int64 a4)
{
  __int128 v9; // [rsp+38h] [rbp-21h] BYREF
  __int64 v10; // [rsp+48h] [rbp-11h]
  __int64 v11; // [rsp+50h] [rbp-9h] BYREF
  void *v12[2]; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v13[32]; // [rsp+68h] [rbp+Fh] BYREF

  v12[1] = a2;
  std::wstring::wstring(a2);
  if ( a3 != (void *)a4 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v12[0] = a3;
    v11 = a4;
    std::vector<wchar_t>::_Construct_n<wchar_t *,wchar_t *>((void **)&v9, (a4 - (__int64)a3) >> 1, v12, &v11);
    std::ctype<wchar_t>::tolower(a1[1], v9, v9 + 2 * ((__int64)(*((_QWORD *)&v9 + 1) - v9) >> 1));
    (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, __int64))(*(_QWORD *)*a1 + 32LL))(
      *a1,
      v13,
      v9,
      v9 + 2 * ((__int64)(*((_QWORD *)&v9 + 1) - v9) >> 1));
    std::wstring::operator=((__int64)a2, (__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)v13);
    std::vector<wchar_t>::_Tidy((__int64 *)&v9);
  }
  return a2;
}
