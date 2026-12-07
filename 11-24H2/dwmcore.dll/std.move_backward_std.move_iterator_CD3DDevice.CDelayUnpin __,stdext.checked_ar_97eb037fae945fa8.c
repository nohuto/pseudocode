/*
 * XREFs of ??$move_backward@V?$move_iterator@PEAVCDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVCDelayUnpin@CD3DDevice@@@0@0V12@@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCDelayUnpin@CD3DDevice@@_K0@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@_J@Z
 *     ??4CDelayUnpin@CD3DDevice@@QEAAAEAV01@$$QEAV01@@Z
 */

__int64 __fastcall std::move_backward<std::move_iterator<CD3DDevice::CDelayUnpin *>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin *>>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4)
{
  __int64 *v7; // rbx
  __int64 *v8; // rsi
  __int64 result; // rax
  __int64 v10; // xmm1_8

  v7 = a3;
  v8 = (__int64 *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CD3DDevice::CDelayUnpin *> &,__int64>(
                    a4,
                    -(((char *)a3 - (char *)a2) >> 6));
  while ( a2 != v7 )
  {
    v8 -= 8;
    v7 -= 8;
    CD3DDevice::CDelayUnpin::operator=(v8, v7);
  }
  result = a1;
  a4[2] = ((__int64)v8 - *a4) >> 6;
  v10 = a4[2];
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 16) = v10;
  return result;
}
