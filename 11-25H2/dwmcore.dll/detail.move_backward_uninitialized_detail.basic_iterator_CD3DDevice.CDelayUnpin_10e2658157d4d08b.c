/*
 * XREFs of ??$move_backward_uninitialized@V?$basic_iterator@VCDelayUnpin@CD3DDevice@@@detail@@V?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@@detail@@YAXV?$basic_iterator@VCDelayUnpin@CD3DDevice@@@0@0V?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCDelayUnpin@CD3DDevice@@_K0@Z
 * Callees:
 *     ??0CDelayUnpin@CD3DDevice@@QEAA@AEBV01@@Z
 */

__int64 __fastcall detail::move_backward_uninitialized<detail::basic_iterator<CD3DDevice::CDelayUnpin>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin *>>(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  bool v7; // zf
  __int64 v8; // rcx
  unsigned __int64 v9; // rcx

  for ( result = *a2; *a2 != *a1; result = *a2 )
  {
    v7 = *a3 == 0LL;
    *a2 = result - 64;
    if ( v7 || (v8 = a3[2]) == 0 || (v9 = v8 - 1, a3[2] = v9, v9 >= a3[1]) )
    {
      _invalid_parameter_noinfo_noreturn();
    }
    CD3DDevice::CDelayUnpin::CDelayUnpin(
      (CD3DDevice::CDelayUnpin *)(*a3 + (v9 << 6)),
      (const struct CD3DDevice::CDelayUnpin *)(result - 64));
  }
  return result;
}
