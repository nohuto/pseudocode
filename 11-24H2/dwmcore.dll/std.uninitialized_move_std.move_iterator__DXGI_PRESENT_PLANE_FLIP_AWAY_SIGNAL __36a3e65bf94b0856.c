/*
 * XREFs of ??$uninitialized_move@V?$move_iterator@PEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@@std@@V?$checked_array_iterator@PEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@@stdext@@V?$move_iterator@PEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@@0@0V12@@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@V?$buffer_impl@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@_K0@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@_J@Z
 *     memmove_0
 */

__int64 __fastcall std::uninitialized_move<std::move_iterator<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL *>,stdext::checked_array_iterator<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL *>>(
        __int64 a1,
        const void *a2,
        __int64 a3,
        _QWORD *a4)
{
  size_t v5; // rsi
  void *v8; // rdi
  __int64 result; // rax
  __int64 v10; // xmm1_8

  v5 = a3 - (_QWORD)a2;
  v8 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *> &,__int64>(
                 a4,
                 (a3 - (__int64)a2) >> 4);
  memmove_0(v8, a2, v5);
  result = a1;
  a4[2] = (__int64)((__int64)v8 + v5 - *a4) >> 4;
  v10 = a4[2];
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 16) = v10;
  return result;
}
