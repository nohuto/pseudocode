/*
 * XREFs of ??$uninitialized_move@V?$move_iterator@PEAVCDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVCDelayUnpin@CD3DDevice@@@0@0V12@@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCDelayUnpin@CD3DDevice@@_K0@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@_J@Z
 *     ??0CDelayUnpin@CD3DDevice@@QEAA@AEBV01@@Z
 */

__int64 __fastcall std::uninitialized_move<std::move_iterator<CD3DDevice::CDelayUnpin *>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin *>>(
        __int64 a1,
        const struct CD3DDevice::CDelayUnpin *a2,
        const struct CD3DDevice::CDelayUnpin *a3,
        _QWORD *a4)
{
  const struct CD3DDevice::CDelayUnpin *v4; // rbx
  CD3DDevice::CDelayUnpin *v8; // rsi
  __int64 result; // rax
  __int64 v10; // xmm1_8

  v4 = a2;
  v8 = (CD3DDevice::CDelayUnpin *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CD3DDevice::CDelayUnpin *> &,__int64>(
                                    a4,
                                    (a3 - a2) >> 6);
  while ( v4 != a3 )
  {
    CD3DDevice::CDelayUnpin::CDelayUnpin(v8, v4);
    v8 = (CD3DDevice::CDelayUnpin *)((char *)v8 + 64);
    v4 = (const struct CD3DDevice::CDelayUnpin *)((char *)v4 + 64);
  }
  result = a1;
  a4[2] = ((__int64)v8 - *a4) >> 6;
  v10 = a4[2];
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 16) = v10;
  return result;
}
