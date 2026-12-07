/*
 * XREFs of ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z
 * Callees:
 *     ??$_Construct_n@PEAGPEAG@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K$$QEAPEAG1@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
        __int64 *a1,
        _QWORD *a2,
        _BYTE *a3,
        _BYTE *a4)
{
  __int64 v7; // [rsp+20h] [rbp-29h]
  __int128 v8; // [rsp+38h] [rbp-11h] BYREF
  __int64 v9; // [rsp+48h] [rbp-1h]
  _BYTE *v10; // [rsp+50h] [rbp+7h] BYREF
  const void *v11[2]; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE v12[32]; // [rsp+68h] [rbp+1Fh] BYREF

  v11[1] = a2;
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != a4 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v11[0] = a3;
    v10 = a4;
    std::vector<unsigned short>::_Construct_n<unsigned short *,unsigned short *>(
      (void **)&v8,
      (a4 - a3) >> 1,
      v11,
      &v10,
      v7);
    std::ctype<unsigned short>::tolower(a1[1], v8, v8 + 2 * ((__int64)(*((_QWORD *)&v8 + 1) - v8) >> 1));
    (*(void (__fastcall **)(__int64, _BYTE *, _QWORD, __int64))(*(_QWORD *)*a1 + 32LL))(
      *a1,
      v12,
      v8,
      v8 + 2 * ((__int64)(*((_QWORD *)&v8 + 1) - v8) >> 1));
    std::wstring::operator=(a2, (__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v12);
    std::vector<unsigned short>::_Tidy((__int64)&v8);
  }
  return a2;
}
