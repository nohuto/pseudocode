/*
 * XREFs of ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x180198808
 * Callers:
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x1801987C0 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x180029518 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::system_error::system_error(__int64 a1, __m128i *a2)
{
  unsigned __int64 v4; // rcx
  const char *v5; // rax
  __m128i v6; // xmm0
  __int64 result; // rax
  _QWORD v8[4]; // [rsp+28h] [rbp-30h] BYREF

  v4 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  (*(void (__fastcall **)(unsigned __int64, _QWORD *, _QWORD))(*(_QWORD *)v4 + 16LL))(
    v4,
    v8,
    (unsigned int)_mm_cvtsi128_si32(*a2));
  v5 = (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v8);
  std::exception::exception((std::exception *)a1, v5);
  *(_QWORD *)a1 = &std::logic_error::`vftable';
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v8);
  v6 = *a2;
  *(_QWORD *)a1 = &std::_System_error::`vftable';
  result = a1;
  *(__m128i *)(a1 + 24) = v6;
  return result;
}
