/*
 * XREFs of ??$move_backward_uninitialized@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@detail@@YAXV?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@0@0V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVUnpinTarget@CDelayUnpin@CD3DDevice@@_K0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall detail::move_backward_uninitialized<detail::basic_iterator<CD3DDevice::CDelayUnpin::UnpinTarget>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 result; // rax
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  __int64 v9; // rcx

  result = *a2;
  if ( *a2 != *a1 )
  {
    v5 = *a3;
    do
    {
      v6 = result - 16;
      *a2 = result - 16;
      if ( !v5 || (v7 = a3[2]) == 0 || (v8 = v7 - 1, a3[2] = v8, v8 >= a3[1]) )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v9 = 2 * v8;
      *(_QWORD *)(v5 + 8 * v9) = *(_QWORD *)v6;
      *(_DWORD *)(v5 + 8 * v9 + 8) = *(_DWORD *)(v6 + 8);
      *(_DWORD *)(v5 + 8 * v9 + 12) = *(_DWORD *)(v6 + 12);
      result = *a2;
    }
    while ( *a2 != *a1 );
  }
  return result;
}
