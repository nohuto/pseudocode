/*
 * XREFs of ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1800DB280
 * Callers:
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1800D89D4 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Construct_n@PEBGPEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K$$QEAPEBG1@Z @ 0x180076F78 (--$_Construct_n@PEBGPEBG@-$vector@GV-$allocator@G@std@@@std@@AEAAX_K$$QEAPEBG1@Z.c)
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ @ 0x18008049C (-_Tidy@-$vector@GV-$allocator@G@std@@@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1,
        _QWORD *a2,
        void *a3,
        __int64 a4)
{
  __int128 v9; // [rsp+38h] [rbp-11h] BYREF
  __int64 v10; // [rsp+48h] [rbp-1h]
  __int64 v11; // [rsp+50h] [rbp+7h] BYREF
  void *v12[2]; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE v13[32]; // [rsp+68h] [rbp+1Fh] BYREF

  v12[1] = a2;
  std::wstring::wstring(a2);
  if ( a3 != (void *)a4 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v12[0] = a3;
    v11 = a4;
    std::vector<unsigned short>::_Construct_n<unsigned short const *,unsigned short const *>(
      (void **)&v9,
      (a4 - (__int64)a3) >> 1,
      v12,
      &v11);
    std::ctype<unsigned short>::tolower(a1[1], v9, v9 + 2 * ((__int64)(*((_QWORD *)&v9 + 1) - v9) >> 1));
    (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, __int64))(*(_QWORD *)*a1 + 32LL))(
      *a1,
      v13,
      v9,
      v9 + 2 * ((__int64)(*((_QWORD *)&v9 + 1) - v9) >> 1));
    std::wstring::operator=(a2, (__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)v13);
    std::vector<unsigned short>::_Tidy((__int64)&v9);
  }
  return a2;
}
