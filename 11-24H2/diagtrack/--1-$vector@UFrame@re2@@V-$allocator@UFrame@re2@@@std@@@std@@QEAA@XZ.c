/*
 * XREFs of ??1?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@QEAA@XZ @ 0x1801B7FF0
 * Callers:
 *     _re2::Regexp::FactorAlternation_::_1_::dtor$0 @ 0x180365390 (_re2--Regexp--FactorAlternation_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAA@XZ @ 0x1801B80B0 (--1-$vector@USplice@re2@@V-$allocator@USplice@re2@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<re2::Frame>::~vector<re2::Frame>(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *i; // rdi
  _QWORD *v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax

  v1 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v1 != i; v1 += 6 )
      std::vector<re2::Splice>::~vector<re2::Splice>(v1 + 2);
    v4 = (_QWORD *)*a1;
    v5 = 48 * ((a1[2] - *a1) / 48LL);
    if ( v5 >= 0x1000 )
    {
      v6 = *(v4 - 1);
      v5 += 39LL;
      if ( (unsigned __int64)v4 - v6 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v5);
        JUMPOUT(0x1801B80A2LL);
      }
      v4 = (_QWORD *)*(v4 - 1);
    }
    operator delete(v4, (const struct std::nothrow_t *)v5);
    result = 0LL;
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
