/*
 * XREFs of ??$insert@V?$move_iterator@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@@std@@X@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@1@V?$basic_iterator@$$CBVUnpinTarget@CDelayUnpin@CD3DDevice@@@1@V?$move_iterator@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@@std@@1@Z
 * Callers:
 *     ??$assign@V?$move_iterator@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@@std@@X@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXV?$move_iterator@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@@std@@0@Z
 * Callees:
 *     ?reserve_region@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVUnpinTarget@CDelayUnpin@CD3DDevice@@_K0@Z
 */

_QWORD *__fastcall detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::insert<std::move_iterator<detail::basic_iterator<CD3DDevice::CDelayUnpin::UnpinTarget>>,void>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _DWORD *v12; // r8
  int v13; // eax
  _QWORD *result; // rax

  v8 = (*a3 - *a1) >> 4;
  v9 = detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::reserve_region(
         a1,
         v8,
         (*a5 - *a4) >> 4);
  v10 = *a5;
  v11 = *a4;
  v12 = (_DWORD *)(v9 + 12);
  while ( v11 != v10 )
  {
    *(_QWORD *)(v12 - 3) = *(_QWORD *)v11;
    *(v12 - 1) = *(_DWORD *)(v11 + 8);
    v13 = *(_DWORD *)(v11 + 12);
    v11 += 16LL;
    *v12 = v13;
    v12 += 4;
  }
  result = a2;
  *a2 = *a1 + 16 * v8;
  return result;
}
