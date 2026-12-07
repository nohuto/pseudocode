/*
 * XREFs of ?reserve_region@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVCOverlayContext@@_K0@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 * Callees:
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

char *__fastcall detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,2,1,detail::liberal_expansion_policy>>::reserve_region(
        detail::liberal_expansion_policy *a1,
        __int64 a2)
{
  char *v2; // rbx
  unsigned __int64 v3; // rbp
  __int64 v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rcx
  _QWORD *v12; // r9
  __int64 v13; // rdi
  signed __int64 v14; // r9
  __int64 v15; // r8
  _QWORD *v17; // rbp
  __int64 v18; // r11
  unsigned __int64 v19; // rdi
  LPVOID v20; // rax
  __int64 v21; // r8
  char *v22; // rdx
  LPVOID v23; // rbx
  char *v24; // rcx
  bool v25; // zf
  __int64 v26; // rax
  __int128 v27; // [rsp+20h] [rbp-58h] BYREF
  __int128 v28; // [rsp+40h] [rbp-38h] BYREF
  __int64 v29; // [rsp+50h] [rbp-28h]

  v3 = *((_QWORD *)a1 + 1);
  if ( !((__int64)(*((_QWORD *)a1 + 2) - v3) >> 3) )
  {
    v3 = (__int64)(v3 - *(_QWORD *)a1) >> 3;
    if ( v3 + 1 < v3 )
    {
      v6 = std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
LABEL_18:
      v17 = (_QWORD *)(v3 - 8);
      v18 = v10 - 1;
      while ( 1 )
      {
        *(_QWORD *)(v9 + 8 * v18) = *v17;
        if ( v17 == v12 )
        {
          goto LABEL_7;
        }
        --v17;
        if ( v18 )
        {
          if ( !--v18 )
          {
            continue;
          }
        }
        goto LABEL_3;
      }
    }
    v19 = detail::liberal_expansion_policy::expand(a1, (__int64)(*((_QWORD *)a1 + 2) - *(_QWORD *)a1) >> 3, v3 + 1);
    v20 = operator new[](saturated_mul(v19, 8uLL));
    v21 = *((_QWORD *)a1 + 1);
    v22 = *(char **)a1;
    *(_QWORD *)&v27 = v20;
    *((_QWORD *)&v27 + 1) = v3;
    v23 = v20;
    v28 = v27;
    v29 = 0LL;
    std::uninitialized_copy<std::move_iterator<CBlurredBackdropCache * *>,stdext::checked_array_iterator<CBlurredBackdropCache * *>>(
      (__int64)&v27,
      v22,
      v21,
      &v28,
      (__int64)v20,
      v3,
      0LL);
    v24 = *(char **)a1;
    v25 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
    *(_QWORD *)a1 = v23;
    if ( v25 )
    {
      v24 = 0LL;
    }
    operator delete(v24);
    v3 = *(_QWORD *)a1 + 8 * v3;
    v26 = *(_QWORD *)a1 + 8 * v19;
    *((_QWORD *)a1 + 1) = v3;
    *((_QWORD *)a1 + 2) = v26;
  }
  v2 = *(char **)a1;
  v6 = (__int64)(v3 - *(_QWORD *)a1) >> 3;
  v7 = v6 - a2;
  v8 = 8 * v6;
  v9 = 8 * v6 + *(_QWORD *)a1;
  if ( !v9 )
  {
    goto LABEL_3;
  }
  v10 = 1LL;
  v11 = ((__int64)(v3 - *(_QWORD *)a1) >> 3) - a2;
  if ( v7 > 1 )
  {
    v11 = 1LL;
  }
  v12 = (_QWORD *)(v3 - 8 * v11);
  if ( (_QWORD *)v3 != v12 )
  {
    goto LABEL_18;
  }
LABEL_7:
  if ( v7 <= 1 )
  {
    v13 = 8 * a2;
    goto LABEL_14;
  }
  if ( v6 && (!v2 || v6 < 0) )
  {
    goto LABEL_3;
  }
  v13 = 8 * a2;
  v14 = v8 - 8 * a2 - 8;
  v15 = v14 >> 3;
  if ( v14 >> 3 <= 0 )
  {
    if ( v15 >= 0 )
    {
      goto LABEL_13;
    }
LABEL_3:
    _invalid_parameter_noinfo_noreturn();
  }
  if ( v6 < (unsigned __int64)v15 )
  {
    goto LABEL_3;
  }
LABEL_13:
  memmove_0(&v2[8 * v6 - v14], &v2[8 * a2], v14);
LABEL_14:
  *((_QWORD *)a1 + 1) += 8LL;
  return &v2[v13];
}
