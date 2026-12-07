/*
 * XREFs of ?reserve_region@?$vector_facade@VCTempOcclusionRect@COcclusionContext@@V?$buffer_impl@VCTempOcclusionRect@COcclusionContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCTempOcclusionRect@COcclusionContext@@_K0@Z
 * Callers:
 *     ?AddOcclusionInformation@CBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEAV2@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAVCTempOcclusionRect@COcclusionContext@@@std@@V?$checked_array_iterator@PEAVCTempOcclusionRect@COcclusionContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVCTempOcclusionRect@COcclusionContext@@@stdext@@V?$move_iterator@PEAVCTempOcclusionRect@COcclusionContext@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAVCTempOcclusionRect@COcclusionContext@@@std@@V?$checked_array_iterator@PEAVCTempOcclusionRect@COcclusionContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVCTempOcclusionRect@COcclusionContext@@@stdext@@V?$move_iterator@PEAVCTempOcclusionRect@COcclusionContext@@@0@0V12@@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

char *__fastcall detail::vector_facade<COcclusionContext::CTempOcclusionRect,detail::buffer_impl<COcclusionContext::CTempOcclusionRect,10,1,detail::liberal_expansion_policy>>::reserve_region(
        const void **a1,
        __int64 a2,
        void *a3)
{
  _BYTE *v3; // rsi
  _BYTE *v6; // rdx
  detail::liberal_expansion_policy *v7; // rcx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdi
  const void *v11; // rax
  __int64 v12; // r8
  const void *v13; // rdx
  const void *v14; // rbx
  void *v15; // rcx
  bool v16; // zf
  char *v17; // rdx
  char *v18; // rbx
  _BYTE *v19; // rdx
  signed __int64 v20; // r8
  unsigned __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // rax
  _BYTE *v24; // r11
  unsigned __int64 v25; // rcx
  __int64 v26; // r10
  __int64 v27; // rdi
  __int128 v29; // [rsp+20h] [rbp-40h] BYREF
  __int64 v30; // [rsp+30h] [rbp-30h]
  __int128 v31; // [rsp+40h] [rbp-20h] BYREF
  __int64 v32; // [rsp+50h] [rbp-10h]
  void *v33; // [rsp+A0h] [rbp+40h] BYREF

  v33 = a3;
  v3 = a1[1];
  v6 = a1[2];
  v7 = (detail::liberal_expansion_policy *)0xCCCCCCCCCCCCCCCDLL;
  if ( !(0xCCCCCCCCCCCCCCCDuLL * ((v6 - v3) >> 2)) )
  {
    v8 = 0xCCCCCCCCCCCCCCCDuLL * ((v3 - (_BYTE *)*a1) >> 2);
    v9 = v8 + 1;
    if ( v8 + 1 < v8 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v10 = detail::liberal_expansion_policy::expand(v7, (_QWORD)v7 * ((v6 - (_BYTE *)*a1) >> 2), v9);
    v11 = operator new[](saturated_mul(v10, 0x14uLL));
    v12 = (__int64)a1[1];
    v13 = *a1;
    *(_QWORD *)&v29 = v11;
    v14 = v11;
    *((_QWORD *)&v29 + 1) = v8;
    v30 = 0LL;
    v31 = v29;
    v32 = 0LL;
    std::uninitialized_move<std::move_iterator<COcclusionContext::CTempOcclusionRect *>,stdext::checked_array_iterator<COcclusionContext::CTempOcclusionRect *>>(
      (__int64)&v29,
      v13,
      v12,
      &v31);
    v15 = (void *)*a1;
    v16 = *a1 == a1 + 3;
    v33 = 0LL;
    *a1 = v14;
    if ( v16 )
    {
      v15 = 0LL;
    }
    operator delete(v15);
    v17 = (char *)*a1;
    a1[1] = (char *)*a1 + 20 * v8;
    a1[2] = &v17[20 * v10];
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v33);
  }
  v18 = (char *)*a1;
  v19 = a1[1];
  v30 = 0LL;
  v20 = 0xCCCCCCCCCCCCCCCDuLL * ((v19 - v18) >> 2);
  v32 = 0LL;
  *((_QWORD *)&v29 + 1) = 1LL;
  v21 = v20 - a2;
  *(_QWORD *)&v29 = &v18[4 * ((v19 - v18) >> 2)];
  if ( !(_QWORD)v29 )
  {
    goto LABEL_23;
  }
  v32 = 1LL;
  v22 = v20 - a2;
  if ( v21 > 1 )
  {
    v22 = 1LL;
  }
  v30 = 1LL;
  v23 = 20 * v22;
  v24 = &v19[-v23];
  if ( v19 != &v19[-v23] )
  {
    v25 = v30;
    v26 = (__int64)&v18[4 * ((v19 - v18) >> 2) + 20];
    while ( 1 )
    {
      v19 -= 20;
      if ( !(_QWORD)v29 )
      {
        break;
      }
      if ( !v25 )
      {
        break;
      }
      --v25;
      v26 -= 20LL;
      if ( v25 >= *((_QWORD *)&v29 + 1) )
      {
        break;
      }
      *(_OWORD *)v26 = *(_OWORD *)v19;
      *(_DWORD *)(v26 + 16) = *((_DWORD *)v19 + 4);
      if ( v19 == v24 )
      {
        goto LABEL_16;
      }
    }
LABEL_23:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_16:
  if ( v21 <= 1 )
  {
    v27 = 20 * a2;
  }
  else
  {
    if ( v20 && (!v18 || v20 < 0) )
    {
      goto LABEL_23;
    }
    *((_QWORD *)&v29 + 1) = v20;
    v30 = v20;
    v27 = 20 * a2;
    *(_QWORD *)&v29 = v18;
    std::move_backward<std::move_iterator<COcclusionContext::CTempOcclusionRect *>,stdext::checked_array_iterator<COcclusionContext::CTempOcclusionRect *>>(
      (__int64)&v31,
      &v18[20 * a2],
      (__int64)&v18[20 * v20 - 20],
      &v29);
  }
  a1[1] = (char *)a1[1] + 20;
  return &v18[v27];
}
