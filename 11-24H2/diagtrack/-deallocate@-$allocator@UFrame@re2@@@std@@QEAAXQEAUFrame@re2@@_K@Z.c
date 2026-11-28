/*
 * XREFs of ?deallocate@?$allocator@UFrame@re2@@@std@@QEAAXQEAUFrame@re2@@_K@Z @ 0x1801BDA50
 * Callers:
 *     _std::vector_re2::Frame_std::allocator_re2::Frame___::_Emplace_reallocate_re2::Regexp_____&_int_&__::_1_::catch$1 @ 0x180365220 (_std--vector_re2--Frame_std--allocator_re2--Frame___--_Emplace_reallocate_re2--Regexp_____-_int_.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<re2::Frame>::deallocate(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  v4 = 48 * a3;
  if ( (unsigned __int64)(48 * a3) >= 0x1000 )
  {
    v5 = *(a2 - 1);
    v4 += 39LL;
    if ( (unsigned __int64)a2 - v5 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v5, v4);
      JUMPOUT(0x1801BDA92LL);
    }
    a2 = (_QWORD *)*(a2 - 1);
  }
  operator delete(a2, (const struct std::nothrow_t *)v4);
}
