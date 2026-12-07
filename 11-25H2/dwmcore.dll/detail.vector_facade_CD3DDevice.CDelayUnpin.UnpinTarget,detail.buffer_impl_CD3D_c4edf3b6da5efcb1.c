/*
 * XREFs of ?clear_region@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ?clear@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?ReadyToUnpin@CDelayUnpin@CD3DDevice@@QEAA_NU_LUID@@II@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@0@0V12@@Z
 */

__int64 __fastcall detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r10
  __int64 v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r9
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[40]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a1;
  v5 = a2;
  v6 = a3 + a2;
  v7 = (a1[1] - *a1) >> 4;
  if ( v6 > v7 )
  {
    result = std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  if ( v6 != v7 )
  {
    if ( v5 && (!v3 || v5 < 0 || v7 < v5) )
    {
      _invalid_parameter_noinfo_noreturn();
    }
    result = std::move<std::move_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>>(
               (__int64)v11,
               v3 + 16 * v6,
               v3 + 16 * v7,
               &v10,
               v3,
               v7,
               v5);
  }
  a1[1] += -16 * a3;
  return result;
}
