/*
 * XREFs of ?reserve_region@?$vector_facade@URampEntry@CoordMap@@V?$buffer_impl@URampEntry@CoordMap@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAURampEntry@CoordMap@@_K0@Z
 * Callers:
 *     ?AddNineGrid@CoordMap@@QEAAJHAEBUD2D_RECT_F@@AEBVInsets@@01_N@Z
 * Callees:
 *     ??$uninitialized_move@V?$move_iterator@PEAURampEntry@CoordMap@@@std@@V?$checked_array_iterator@PEAURampEntry@CoordMap@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAURampEntry@CoordMap@@@stdext@@V?$move_iterator@PEAURampEntry@CoordMap@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

char *__fastcall detail::vector_facade<CoordMap::RampEntry,detail::buffer_impl<CoordMap::RampEntry,10,1,detail::liberal_expansion_policy>>::reserve_region(
        detail::liberal_expansion_policy *a1,
        __int64 a2)
{
  char *v2; // rdi
  _OWORD *v3; // r15
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  _OWORD *v11; // r9
  char *v13; // rdx
  signed __int64 v14; // r8
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rax
  char *v18; // r10
  unsigned __int64 v19; // rsi
  LPVOID v20; // rax
  __int64 v21; // r8
  char *v22; // rdx
  LPVOID v23; // rdi
  char *v24; // rcx
  bool v25; // zf
  __int128 v26; // [rsp+20h] [rbp-58h] BYREF
  __int64 v27; // [rsp+30h] [rbp-48h]
  __int128 v28; // [rsp+40h] [rbp-38h] BYREF
  __int64 v29; // [rsp+50h] [rbp-28h]

  v3 = (_OWORD *)*((_QWORD *)a1 + 1);
  if ( !((__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v3) >> 4) )
  {
    v16 = ((__int64)v3 - *(_QWORD *)a1) >> 4;
    if ( v16 + 1 < v16 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      goto LABEL_18;
    }
    v19 = detail::liberal_expansion_policy::expand(a1, (__int64)(*((_QWORD *)a1 + 2) - *(_QWORD *)a1) >> 4, v16 + 1);
    v20 = operator new[](saturated_mul(v19, 0x10uLL));
    v21 = *((_QWORD *)a1 + 1);
    v22 = *(char **)a1;
    *(_QWORD *)&v26 = v20;
    v23 = v20;
    *((_QWORD *)&v26 + 1) = v16;
    v28 = v26;
    v29 = 0LL;
    std::uninitialized_move<std::move_iterator<CoordMap::RampEntry *>,stdext::checked_array_iterator<CoordMap::RampEntry *>>(
      (__int64)&v26,
      v22,
      v21,
      &v28,
      (__int64)v20,
      v16,
      0LL);
    v24 = *(char **)a1;
    v25 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
    *(_QWORD *)a1 = v23;
    if ( v25 )
    {
      v24 = 0LL;
    }
    operator delete(v24);
    v3 = (_OWORD *)(*(_QWORD *)a1 + 16 * v16);
    *((_QWORD *)a1 + 2) = *(_QWORD *)a1 + 16 * v19;
    *((_QWORD *)a1 + 1) = v3;
  }
  v2 = *(char **)a1;
  v6 = (__int64)v3 - *(_QWORD *)a1;
  v27 = 0LL;
  v7 = v6 >> 4;
  *((_QWORD *)&v26 + 1) = 1LL;
  v8 = v7 - a2;
  v29 = 0LL;
  *(_QWORD *)&v26 = &v2[16 * v7];
  if ( !(_QWORD)v26 )
  {
    goto LABEL_9;
  }
  v29 = 1LL;
  v9 = v7 - a2;
  if ( v8 > 1 )
  {
    v9 = 1LL;
  }
  v10 = 16 * v9;
  v11 = &v3[v10 / 0xFFFFFFFFFFFFFFF0uLL];
  v27 = 1LL;
  if ( v3 != &v3[v10 / 0xFFFFFFFFFFFFFFF0uLL] )
  {
    v17 = v27;
    v18 = &v2[16 * v7 + 16];
    do
    {
      --v3;
      if ( !(_QWORD)v26 )
      {
        goto LABEL_9;
      }
      if ( !v17 )
      {
        goto LABEL_9;
      }
      --v17;
      v18 -= 16;
      if ( v17 >= *((_QWORD *)&v26 + 1) )
      {
        goto LABEL_9;
      }
      *(_OWORD *)v18 = *v3;
    }
    while ( v3 != v11 );
  }
  if ( v8 > 1 )
  {
    if ( v7 && (!v2 || v7 < 0) )
    {
      goto LABEL_9;
    }
    a2 *= 16LL;
    v13 = &v2[a2];
    v14 = 16 * v7 - a2 - 16;
    v15 = v14 >> 4;
    if ( v14 >> 4 <= 0 )
    {
      if ( v14 >> 4 >= 0 )
      {
        goto LABEL_19;
      }
      goto LABEL_9;
    }
LABEL_18:
    if ( v7 >= v15 )
    {
LABEL_19:
      memmove_0(&v2[16 * v7 - v14], v13, v14);
      goto LABEL_8;
    }
LABEL_9:
    _invalid_parameter_noinfo_noreturn();
  }
  a2 *= 16LL;
LABEL_8:
  *((_QWORD *)a1 + 1) += 16LL;
  return &v2[a2];
}
