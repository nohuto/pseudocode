/*
 * XREFs of ?reserve_region@?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUSurfaceDescription@CRenderingTechniqueFragment@@_K0@Z
 * Callers:
 *     ?CreateShaderBodies@CRenderingTechnique@@QEAAJXZ
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@std@@V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@0@0V12@@Z
 *     ?ensure_extra_capacity@?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

char *__fastcall detail::vector_facade<CRenderingTechniqueFragment::SurfaceDescription,detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,4,1,detail::liberal_expansion_policy>>::reserve_region(
        const void **a1,
        __int64 a2,
        unsigned __int64 a3)
{
  char *v6; // rdi
  char *v7; // r8
  signed __int64 v8; // r9
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  char *v12; // r10
  __int64 v13; // rsi
  char *v15; // rdx
  unsigned __int64 v16; // rcx
  char *v17; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v18; // [rsp+28h] [rbp-38h]
  unsigned __int64 v19; // [rsp+30h] [rbp-30h]
  char v20[16]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp-10h]

  detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,4,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    a1,
    a3);
  v6 = (char *)*a1;
  v19 = 0LL;
  v7 = (char *)a1[1];
  v18 = a3;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((v7 - v6) >> 2);
  v21 = 0LL;
  v9 = v8 - a2;
  v17 = &v6[4 * ((v7 - v6) >> 2)];
  if ( a3 && (!&v6[4 * ((v7 - v6) >> 2)] || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_12;
  }
  v21 = a3;
  v10 = v8 - a2;
  if ( a3 < v9 )
  {
    v10 = a3;
  }
  v19 = a3;
  v11 = 12 * v10;
  v12 = &v7[-v11];
  if ( v7 != &v7[-v11] )
  {
    v15 = &v17[12 * a3];
    v16 = v19;
    do
    {
      v7 -= 12;
      if ( !v17 )
      {
        goto LABEL_12;
      }
      if ( !v16 )
      {
        goto LABEL_12;
      }
      --v16;
      v15 -= 12;
      if ( v16 >= v18 )
      {
        goto LABEL_12;
      }
      *(_QWORD *)v15 = *(_QWORD *)v7;
      *((_DWORD *)v15 + 2) = *((_DWORD *)v7 + 2);
    }
    while ( v7 != v12 );
  }
  if ( v9 > a3 )
  {
    if ( !v8 || v6 && v8 >= 0 )
    {
      v18 = v8;
      v19 = v8;
      v17 = v6;
      v13 = 12 * a2;
      std::move_backward<std::move_iterator<CRenderingTechniqueFragment::SurfaceDescription *>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
        (__int64)v20,
        &v6[v13],
        (__int64)&v6[12 * (v8 - a3)],
        &v17);
      goto LABEL_9;
    }
LABEL_12:
    _invalid_parameter_noinfo_noreturn();
  }
  v13 = 12 * a2;
LABEL_9:
  a1[1] = (char *)a1[1] + 12 * a3;
  return &v6[v13];
}
