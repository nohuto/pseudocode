/*
 * XREFs of ??$_Destroy_range@V?$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x1801B78C0
 * Callers:
 *     _std::vector_re2::Frame_std::allocator_re2::Frame___::_Emplace_reallocate_re2::Regexp_____&_int_&__::_1_::catch$1 @ 0x180363AE0 (_std--vector_re2--Frame_std--allocator_re2--Frame___--_Emplace_reallocate_re2--Regexp_____-_int_.c)
 * Callees:
 *     ??1?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAA@XZ @ 0x1801B7F50 (--1-$vector@USplice@re2@@V-$allocator@USplice@re2@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<re2::Frame>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::vector<re2::Splice>::~vector<re2::Splice>(v3 + 16);
      v3 += 48LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
