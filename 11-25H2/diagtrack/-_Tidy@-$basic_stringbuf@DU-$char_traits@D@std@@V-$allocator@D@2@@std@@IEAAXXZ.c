/*
 * XREFs of ?_Tidy@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@IEAAXXZ @ 0x180037338
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::stringbuf::_Tidy(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 i; // rax
  const struct std::nothrow_t *v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rcx

  if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
  {
    v2 = std::streambuf::pptr(a1);
    v3 = a1;
    if ( !v2 )
      goto LABEL_10;
    for ( i = std::streambuf::epptr(a1); ; i = std::streambuf::egptr(v3) )
    {
      v5 = (const struct std::nothrow_t *)(i - std::streambuf::eback(a1));
      v6 = (_QWORD *)std::streambuf::eback(a1);
      if ( (unsigned __int64)v5 < 0x1000 )
        break;
      v9 = *(v6 - 1);
      v5 = (const struct std::nothrow_t *)((char *)v5 + 39);
      if ( (unsigned __int64)v6 - v9 - 8 <= 0x1F )
      {
        v6 = (_QWORD *)*(v6 - 1);
        break;
      }
      _o__invalid_parameter_noinfo_noreturn(v9, v7);
      __debugbreak();
LABEL_10:
      ;
    }
    operator delete(v6, v5);
  }
  std::streambuf::setg(a1, 0LL, 0LL, 0LL);
  result = std::streambuf::setp(a1, 0LL, 0LL);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) &= ~1u;
  return result;
}
