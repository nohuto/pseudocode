/*
 * XREFs of ?clear_region@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ?clear@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?erase@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@VCDelayUnpin@CD3DDevice@@@2@V?$basic_iterator@$$CBVCDelayUnpin@CD3DDevice@@@2@@Z
 * Callees:
 *     ??$destruct_range@VCDelayUnpin@CD3DDevice@@@detail@@YAXPEAVCDelayUnpin@CD3DDevice@@0@Z
 *     ??$move@V?$move_iterator@PEAVCDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVCDelayUnpin@CD3DDevice@@@0@0V12@@Z
 */

void __fastcall detail::vector_facade<CD3DDevice::CDelayUnpin,detail::buffer_impl<CD3DDevice::CDelayUnpin,7,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r10
  __int64 v10; // rdi
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[40]; // [rsp+40h] [rbp-28h] BYREF

  v5 = *a1;
  v6 = a2;
  v7 = a3 + a2;
  v8 = (a1[1] - *a1) >> 6;
  if ( v7 > v8 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    goto LABEL_11;
  }
  v3 = (__int64 *)(v5 + (v8 << 6));
  if ( v7 != v8 )
  {
    if ( !v6 )
    {
      goto LABEL_8;
    }
    if ( !v5 )
    {
      goto LABEL_9;
    }
    if ( v6 >= 0 )
    {
      if ( v8 < v6 )
      {
LABEL_9:
        _invalid_parameter_noinfo_noreturn();
      }
LABEL_8:
      std::move<std::move_iterator<CD3DDevice::CDelayUnpin *>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin *>>(
        (__int64)v12,
        (__int64 *)(v5 + (v7 << 6)),
        v3,
        &v11,
        v5,
        v8,
        v6);
      goto LABEL_3;
    }
LABEL_11:
    if ( v6 )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
LABEL_3:
  v10 = a3 << 6;
  detail::destruct_range<CD3DDevice::CDelayUnpin>(
    (CD3DDevice::CDelayUnpin *)((char *)v3 - v10),
    (CD3DDevice::CDelayUnpin *)v3);
  a1[1] -= v10;
}
