/*
 * XREFs of ?BeginFigure@CPolygonBuilder@@EEAAXUD2D_POINT_2F@@W4D2D1_FIGURE_BEGIN@@@Z
 * Callers:
 *     ?GetOutline@CPolygonShape@@UEBAJPEAUID2D1GeometrySink@@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUD2D_POINT_2F@@@std@@V?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@V?$move_iterator@PEAUD2D_POINT_2F@@@0@0V12@@Z
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

void __fastcall CPolygonBuilder::BeginFigure(CPolygonBuilder *this, struct D2D_POINT_2F a2, enum D2D1_FIGURE_BEGIN a3)
{
  detail::liberal_expansion_policy *v4; // rcx
  detail::liberal_expansion_policy *v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // r10
  __int64 v13; // r11
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // r8
  _QWORD *v17; // r9
  __int64 v18; // r11
  unsigned __int64 v19; // rsi
  LPVOID v20; // rax
  __int64 v21; // r8
  const void *v22; // rdx
  LPVOID v23; // rdi
  CPolygonBuilder *v24; // rcx
  __int128 v25; // [rsp+20h] [rbp-58h] BYREF
  __int64 v26; // [rsp+30h] [rbp-48h]
  __int128 v27; // [rsp+40h] [rbp-38h] BYREF
  __int64 v28; // [rsp+50h] [rbp-28h]

  v4 = (detail::liberal_expansion_policy *)*((_QWORD *)this + 3);
  v6 = v4;
  v7 = *((_QWORD *)this + 2);
  v8 = ((__int64)v4 - v7) >> 3;
  if ( v8 )
  {
    v4 = (detail::liberal_expansion_policy *)((char *)v4 - 8 * v8);
    *((_QWORD *)this + 3) = v4;
    v6 = v4;
  }
  v9 = ((__int64)v4 - v7) >> 3;
  if ( (__int64)(*((_QWORD *)this + 4) - (_QWORD)v4) >> 3 )
  {
LABEL_4:
    v10 = ((__int64)v6 - v7) >> 3;
    v11 = v10 - v9;
    v12 = (_QWORD *)(v7 + 8 * v10);
    if ( !v12 )
    {
      goto LABEL_10;
    }
    v13 = 1LL;
    v14 = (((__int64)v6 - v7) >> 3) - v9;
    if ( v11 > 1 )
    {
      v14 = 1LL;
    }
    v15 = 8 * v14;
    v16 = (_QWORD *)((char *)v6 - v15);
    if ( v6 == (detail::liberal_expansion_policy *)((char *)v6 - v15) )
    {
      goto LABEL_8;
    }
    goto LABEL_13;
  }
  if ( v9 + 1 >= v9 )
  {
    v19 = detail::liberal_expansion_policy::expand(v4, (*((_QWORD *)this + 4) - v7) >> 3, v9 + 1);
    v20 = operator new[](saturated_mul(v19, 8uLL));
    v21 = *((_QWORD *)this + 3);
    v22 = (const void *)*((_QWORD *)this + 2);
    *(_QWORD *)&v25 = v20;
    *((_QWORD *)&v25 + 1) = v9;
    v23 = v20;
    v27 = v25;
    v28 = 0LL;
    std::uninitialized_copy<std::move_iterator<CBlurredBackdropCache * *>,stdext::checked_array_iterator<CBlurredBackdropCache * *>>(
      (__int64)&v25,
      v22,
      v21,
      &v27,
      (__int64)v20,
      v9,
      0LL);
    v24 = (CPolygonBuilder *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = v23;
    if ( v24 == (CPolygonBuilder *)((char *)this + 40) )
    {
      v24 = 0LL;
    }
    operator delete(v24);
    v7 = *((_QWORD *)this + 2);
    v6 = (detail::liberal_expansion_policy *)(v7 + 8 * v9);
    *((_QWORD *)this + 4) = v7 + 8 * v19;
    *((_QWORD *)this + 3) = v6;
    goto LABEL_4;
  }
  std::_Xoverflow_error((__int64)"overflow");
  __debugbreak();
LABEL_13:
  v17 = (_QWORD *)((char *)v6 - 8);
  v18 = v13 - 1;
  while ( 1 )
  {
    *v12 = *v17;
    if ( v17 == v16 )
    {
      break;
    }
    --v17;
    if ( v18 )
    {
      --v18;
      --v12;
      if ( !v18 )
      {
        continue;
      }
    }
    goto LABEL_10;
  }
LABEL_8:
  if ( v11 > 1 )
  {
    if ( !v10 || v7 && v10 >= 0 )
    {
      *((_QWORD *)&v25 + 1) = v10;
      v26 = v10;
      *(_QWORD *)&v25 = v7;
      std::move_backward<std::move_iterator<D2D_POINT_2F *>,stdext::checked_array_iterator<D2D_POINT_2F *>>(
        (__int64)&v27,
        (const void *)(v7 + 8 * v9),
        v7 + 8 * (v10 - 1),
        &v25);
      goto LABEL_9;
    }
LABEL_10:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_9:
  *((_QWORD *)this + 3) += 8LL;
  *(struct D2D_POINT_2F *)(v7 + 8 * v9) = a2;
}
