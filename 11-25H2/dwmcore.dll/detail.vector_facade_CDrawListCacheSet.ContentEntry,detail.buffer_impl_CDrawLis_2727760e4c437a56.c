/*
 * XREFs of ?reserve_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUContentEntry@CDrawListCacheSet@@_K0@Z
 * Callers:
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$destruct_range@UContentEntry@CDrawListCacheSet@@@detail@@YAXPEAUContentEntry@CDrawListCacheSet@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAUContentEntry@CDrawListCacheSet@@@std@@V?$checked_array_iterator@PEAUContentEntry@CDrawListCacheSet@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUContentEntry@CDrawListCacheSet@@@stdext@@V?$move_iterator@PEAUContentEntry@CDrawListCacheSet@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUContentEntry@CDrawListCacheSet@@@std@@V?$checked_array_iterator@PEAUContentEntry@CDrawListCacheSet@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUContentEntry@CDrawListCacheSet@@@stdext@@V?$move_iterator@PEAUContentEntry@CDrawListCacheSet@@@0@0V12@@Z
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // r12
  __int64 v4; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r10
  __int64 v13; // rbx
  __int64 v14; // rsi
  unsigned __int64 v15; // r15
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rdi
  LPVOID v19; // rax
  _QWORD *v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rbx
  void *v23; // rcx
  bool v24; // zf
  unsigned __int64 v25; // r9
  _QWORD *v26; // rdx
  __int64 v27; // rax
  __int128 v28; // [rsp+20h] [rbp-40h] BYREF
  __int64 v29; // [rsp+30h] [rbp-30h]
  __int128 v30; // [rsp+40h] [rbp-20h] BYREF
  __int64 v31; // [rsp+50h] [rbp-10h]

  v4 = a1[1];
  if ( !((a1[2] - v4) >> 4) )
  {
    v17 = (v4 - *a1) >> 4;
    if ( v17 + 1 < v17 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      goto LABEL_17;
    }
    v18 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (a1[2] - *a1) >> 4, v17 + 1);
    v19 = operator new[](saturated_mul(v18, 0x10uLL));
    v20 = (_QWORD *)a1[1];
    v21 = *a1;
    *(_QWORD *)&v28 = v19;
    v22 = (__int64)v19;
    *((_QWORD *)&v28 + 1) = v17;
    v29 = 0LL;
    v30 = v28;
    v31 = 0LL;
    std::uninitialized_move<std::move_iterator<CDrawListCacheSet::ContentEntry *>,stdext::checked_array_iterator<CDrawListCacheSet::ContentEntry *>>(
      (__int64)&v28,
      v21,
      v20,
      &v30);
    detail::destruct_range<CDrawListCacheSet::ContentEntry>(*a1, a1[1]);
    v23 = (void *)*a1;
    v24 = *a1 == (_QWORD)(a1 + 3);
    *a1 = v22;
    if ( v24 )
    {
      v23 = 0LL;
    }
    operator delete(v23);
    v4 = *a1 + 16 * v17;
    a1[2] = *a1 + 16 * v18;
    a1[1] = v4;
  }
  v2 = *a1;
  v7 = v4 - *a1;
  v29 = 0LL;
  v8 = v7 >> 4;
  *((_QWORD *)&v28 + 1) = 1LL;
  v31 = 0LL;
  v9 = v8 - a2;
  v3 = v2 + 16 * v8;
  *(_QWORD *)&v28 = v3;
  if ( !v3 )
  {
    goto LABEL_14;
  }
  v31 = 1LL;
  v10 = v8 - a2;
  if ( v9 > 1 )
  {
    v10 = 1LL;
  }
  v11 = 16 * v10;
  v12 = v4 - v11;
  v29 = 1LL;
  if ( v4 != v4 - v11 )
  {
    v25 = v29;
    v26 = (_QWORD *)(v2 + 16 * v8 + 24);
    while ( 1 )
    {
      v4 -= 16LL;
      if ( !(_QWORD)v28 )
      {
        break;
      }
      if ( !v25 )
      {
        break;
      }
      --v25;
      v26 -= 2;
      if ( v25 >= *((_QWORD *)&v28 + 1) )
      {
        break;
      }
      *((_DWORD *)v26 - 2) = *(_DWORD *)v4;
      *((_DWORD *)v26 - 1) = *(_DWORD *)(v4 + 4);
      v27 = *(_QWORD *)(v4 + 8);
      *(_QWORD *)(v4 + 8) = 0LL;
      *v26 = v27;
      if ( v4 == v12 )
      {
        goto LABEL_6;
      }
    }
LABEL_14:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_6:
  if ( v9 <= 1 )
  {
    v13 = 16 * a2;
    goto LABEL_8;
  }
LABEL_17:
  if ( v8 && (!v2 || v8 < 0) )
  {
    goto LABEL_14;
  }
  *((_QWORD *)&v28 + 1) = v8;
  v29 = v8;
  v13 = 16 * a2;
  *(_QWORD *)&v28 = v2;
  std::move_backward<std::move_iterator<CDrawListCacheSet::ContentEntry *>,stdext::checked_array_iterator<CDrawListCacheSet::ContentEntry *>>(
    (__int64)&v30,
    (_QWORD *)(16 * a2 + v2),
    16 * v8 + v2 - 16,
    &v28);
LABEL_8:
  v14 = v13 + v2;
  v15 = v2 + 16 * (a2 + 1);
  if ( v3 < v15 )
  {
    v15 = v3;
  }
  if ( v14 != v15 )
  {
    do
    {
      wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)(v14 + 8));
      v14 += 16LL;
    }
    while ( v14 != v15 );
    v13 = 16 * a2;
  }
  a1[1] += 16LL;
  return v13 + v2;
}
