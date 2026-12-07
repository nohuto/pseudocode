/*
 * XREFs of ?reserve_region@?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUBounds@CCpuClipAntialiasSink@@_K0@Z
 * Callers:
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?PopCpuClip@CDrawingContext@@AEAAXXZ
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@std@@V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAURampPair@CoordMap@@@std@@V?$checked_array_iterator@PEAURampPair@CoordMap@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAURampPair@CoordMap@@@stdext@@V?$move_iterator@PEAURampPair@CoordMap@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

char *__fastcall detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
        const void **a1,
        __int64 a2)
{
  char *v2; // rbx
  unsigned __int64 v3; // rsi
  _BYTE *v6; // rdx
  signed __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // r10
  __int64 v12; // rdi
  unsigned __int64 v14; // rdi
  const void *v15; // rax
  __int64 v16; // r8
  const void *v17; // rdx
  const void *v18; // rbx
  void *v19; // rcx
  bool v20; // zf
  char *v21; // rcx
  unsigned __int64 v22; // rsi
  __int128 v23; // [rsp+20h] [rbp-40h] BYREF
  signed __int64 v24; // [rsp+30h] [rbp-30h]
  __int128 v25; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h]

  v3 = (unsigned __int64)a1[1];
  v6 = a1[2];
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v6[-v3] >> 2) )
  {
    goto LABEL_2;
  }
  v3 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v3 - (_QWORD)*a1) >> 2);
  if ( v3 + 1 >= v3 )
  {
    v14 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)0xAAAAAAAAAAAAAAABLL,
            0xAAAAAAAAAAAAAAABuLL * ((v6 - (_BYTE *)*a1) >> 2),
            v3 + 1);
    v15 = operator new[](saturated_mul(v14, 0xCuLL));
    v16 = (__int64)a1[1];
    v17 = *a1;
    *(_QWORD *)&v23 = v15;
    v18 = v15;
    *((_QWORD *)&v23 + 1) = v3;
    v25 = v23;
    v26 = 0LL;
    std::uninitialized_move<std::move_iterator<CoordMap::RampPair *>,stdext::checked_array_iterator<CoordMap::RampPair *>>(
      (__int64)&v23,
      v17,
      v16,
      &v25,
      (__int64)v15,
      v3,
      0LL);
    v19 = (void *)*a1;
    v20 = *a1 == a1 + 3;
    *a1 = v18;
    if ( v20 )
    {
      v19 = 0LL;
    }
    operator delete(v19);
    v21 = (char *)*a1;
    v3 = (unsigned __int64)*a1 + 12 * v3;
    a1[1] = (const void *)v3;
    a1[2] = &v21[12 * v14];
LABEL_2:
    v2 = (char *)*a1;
    v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v3 - (_QWORD)*a1) >> 2);
    v8 = v7 - a2;
    v9 = (__int64)*a1 + 4 * ((__int64)(v3 - (_QWORD)*a1) >> 2);
    if ( !v9 )
    {
      goto LABEL_9;
    }
    v10 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v3 - (_QWORD)*a1) >> 2) - a2;
    if ( v8 > 1 )
    {
      v10 = 1LL;
    }
    v11 = v3 - 12 * v10;
    if ( v3 == v11 )
    {
      goto LABEL_6;
    }
    goto LABEL_20;
  }
  std::_Xoverflow_error((__int64)"overflow");
  __debugbreak();
LABEL_20:
  v22 = v3 - 12;
  *(_QWORD *)v9 = *(_QWORD *)v22;
  *(_DWORD *)(v9 + 8) = *(_DWORD *)(v22 + 8);
  if ( v22 != v11 )
  {
    goto LABEL_9;
  }
LABEL_6:
  if ( v8 > 1 )
  {
    if ( !v7 || v2 && v7 >= 0 )
    {
      *((_QWORD *)&v23 + 1) = v7;
      v24 = v7;
      v12 = 12 * a2;
      *(_QWORD *)&v23 = v2;
      std::move_backward<std::move_iterator<CRenderingTechniqueFragment::SurfaceDescription *>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
        (__int64)&v25,
        &v2[12 * a2],
        (__int64)&v2[12 * v7 - 12],
        &v23);
      goto LABEL_8;
    }
LABEL_9:
    _invalid_parameter_noinfo_noreturn();
  }
  v12 = 12 * a2;
LABEL_8:
  a1[1] = (char *)a1[1] + 12;
  return &v2[v12];
}
