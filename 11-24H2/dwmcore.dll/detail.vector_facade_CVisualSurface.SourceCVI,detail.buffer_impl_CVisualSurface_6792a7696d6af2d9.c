/*
 * XREFs of ?clear_region@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ?clear@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?GetOrCreateCVIForRealizationSize@CVisualSurface@@AEAAJAEBUD2D_VECTOR_2F@@PEAPEAVCCachedVisualImage@@@Z
 * Callees:
 *     ??$destruct_range@USourceCVI@CVisualSurface@@@detail@@YAXPEAUSourceCVI@CVisualSurface@@0@Z
 *     ??$move@V?$move_iterator@PEAUSourceCVI@CVisualSurface@@@std@@V?$checked_array_iterator@PEAUSourceCVI@CVisualSurface@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSourceCVI@CVisualSurface@@@stdext@@V?$move_iterator@PEAUSourceCVI@CVisualSurface@@@0@0V12@@Z
 */

__int64 __fastcall detail::vector_facade<CVisualSurface::SourceCVI,detail::buffer_impl<CVisualSurface::SourceCVI,4,1,detail::liberal_expansion_policy>>::clear_region(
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
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v13[40]; // [rsp+40h] [rbp-28h] BYREF

  v5 = *a1;
  v6 = a2;
  v7 = a3 + a2;
  v8 = (a1[1] - *a1) >> 4;
  if ( v7 > v8 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    goto LABEL_11;
  }
  v3 = (__int64 *)(v5 + 16 * v8);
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
      std::move<std::move_iterator<CVisualSurface::SourceCVI *>,stdext::checked_array_iterator<CVisualSurface::SourceCVI *>>(
        (__int64)v13,
        (__int64 *)(v5 + 16 * v7),
        v3,
        &v12,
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
  v10 = 16 * a3;
  result = detail::destruct_range<CVisualSurface::SourceCVI>(&v3[v10 / 0xFFFFFFFFFFFFFFF8uLL], v3);
  a1[1] -= v10;
  return result;
}
