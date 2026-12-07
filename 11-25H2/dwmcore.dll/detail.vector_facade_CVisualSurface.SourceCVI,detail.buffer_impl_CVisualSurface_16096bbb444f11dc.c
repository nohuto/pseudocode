/*
 * XREFs of ?reserve_region@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUSourceCVI@CVisualSurface@@_K0@Z
 * Callers:
 *     ??$emplace@V?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@_K@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@USourceCVI@CVisualSurface@@@1@V?$basic_iterator@$$CBUSourceCVI@CVisualSurface@@@1@V?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@_K@Z
 *     ??$emplace@V?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@H@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@USourceCVI@CVisualSurface@@@1@V?$basic_iterator@$$CBUSourceCVI@CVisualSurface@@@1@V?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@H@Z
 * Callees:
 *     ??$destruct_range@USourceCVI@CVisualSurface@@@detail@@YAXPEAUSourceCVI@CVisualSurface@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAUSourceCVI@CVisualSurface@@@std@@V?$checked_array_iterator@PEAUSourceCVI@CVisualSurface@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSourceCVI@CVisualSurface@@@stdext@@V?$move_iterator@PEAUSourceCVI@CVisualSurface@@@0@0V12@@Z
 *     ?ensure_extra_capacity@?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

__int64 *__fastcall detail::vector_facade<CVisualSurface::SourceCVI,detail::buffer_impl<CVisualSurface::SourceCVI,4,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 **a1,
        __int64 a2)
{
  __int64 *v4; // rdi
  char *v5; // r9
  __int64 v6; // r8
  unsigned __int64 v7; // r11
  __int64 *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rax
  char *v11; // r10
  __int64 v12; // rbx
  __int64 *v13; // rdx
  __int64 *v14; // rbx
  unsigned __int64 v16; // rcx
  __int64 *v17; // rdx
  __int64 v18; // rax
  __int64 *v19; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v20; // [rsp+28h] [rbp-38h]
  __int64 v21; // [rsp+30h] [rbp-30h]
  char v22[16]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h]

  detail::buffer_impl<CVisualSurface::SourceCVI,4,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    (__int64)a1,
    1uLL);
  v4 = *a1;
  v5 = (char *)a1[1];
  v21 = 0LL;
  v6 = (v5 - (char *)v4) >> 4;
  v20 = 1LL;
  v23 = 0LL;
  v7 = v6 - a2;
  v8 = &v4[2 * v6];
  v19 = v8;
  if ( !v8 )
  {
    goto LABEL_10;
  }
  v23 = 1LL;
  v9 = v6 - a2;
  if ( v7 > 1 )
  {
    v9 = 1LL;
  }
  v10 = 16 * v9;
  v11 = &v5[-v10];
  v21 = 1LL;
  if ( v5 != &v5[-v10] )
  {
    v16 = v21;
    v17 = &v4[2 * v6 + 2];
    do
    {
      v5 -= 16;
      if ( !v19 )
      {
        goto LABEL_10;
      }
      if ( !v16 )
      {
        goto LABEL_10;
      }
      --v16;
      v17 -= 2;
      if ( v16 >= v20 )
      {
        goto LABEL_10;
      }
      v18 = *(_QWORD *)v5;
      *(_QWORD *)v5 = 0LL;
      *v17 = v18;
      v17[1] = *((_QWORD *)v5 + 1);
    }
    while ( v5 != v11 );
  }
  if ( v7 <= 1 )
  {
    v12 = 2 * a2;
    goto LABEL_7;
  }
  if ( v6 && (!v4 || v6 < 0) )
  {
LABEL_10:
    _invalid_parameter_noinfo_noreturn();
  }
  v20 = v6;
  v21 = v6;
  v12 = 2 * a2;
  v19 = v4;
  std::move_backward<std::move_iterator<CVisualSurface::SourceCVI *>,stdext::checked_array_iterator<CVisualSurface::SourceCVI *>>(
    (__int64)v22,
    &v4[2 * a2],
    &v4[2 * v6 - 2],
    &v19);
LABEL_7:
  v13 = &v4[2 * a2 + 2];
  if ( v8 < v13 )
  {
    v13 = v8;
  }
  v14 = &v4[v12];
  detail::destruct_range<CVisualSurface::SourceCVI>(v14, v13);
  a1[1] += 2;
  return v14;
}
