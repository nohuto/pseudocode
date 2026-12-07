/*
 * XREFs of ??$move@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@0@0V12@@Z
 * Callers:
 *     ?clear_region@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@_J@Z
 */

__int64 __fastcall std::move<std::move_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // xmm1_8

  v4 = a2;
  v8 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *> &,__int64>(
         a4,
         (a3 - a2) >> 4);
  while ( v4 != a3 )
  {
    if ( v8 != v4 )
    {
      *(_QWORD *)v8 = *(_QWORD *)v4;
      *(_DWORD *)(v8 + 8) = *(_DWORD *)(v4 + 8);
      *(_DWORD *)(v8 + 12) = *(_DWORD *)(v4 + 12);
    }
    v8 += 16LL;
    v4 += 16LL;
  }
  result = a1;
  a4[2] = (v8 - *a4) >> 4;
  v10 = a4[2];
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 16) = v10;
  return result;
}
