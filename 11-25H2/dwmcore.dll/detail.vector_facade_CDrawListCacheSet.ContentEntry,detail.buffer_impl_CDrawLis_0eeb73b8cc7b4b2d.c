/*
 * XREFs of ??$emplace@IIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@UContentEntry@CDrawListCacheSet@@@1@V?$basic_iterator@$$CBUContentEntry@CDrawListCacheSet@@@1@IIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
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
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

_QWORD *__fastcall detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::emplace<unsigned int,unsigned int,wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        int a4,
        int a5,
        __int64 *a6)
{
  __int64 v6; // rbx
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rdi
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r12
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r10
  unsigned __int64 v18; // rdi
  __int64 i; // rsi
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rdi
  LPVOID v25; // rax
  _QWORD *v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rbx
  void *v29; // rcx
  bool v30; // zf
  unsigned __int64 v31; // r9
  _QWORD *v32; // rdx
  __int64 v33; // rax
  __int128 v34; // [rsp+28h] [rbp-49h] BYREF
  __int64 v35; // [rsp+38h] [rbp-39h]
  __int128 v36; // [rsp+48h] [rbp-29h] BYREF
  __int64 v37; // [rsp+58h] [rbp-19h]
  char v38[16]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v39; // [rsp+78h] [rbp+7h]
  char v40[24]; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+4Fh]

  v6 = *a1;
  v8 = a1[1];
  v9 = (*a3 - *a1) >> 4;
  v10 = 1LL;
  if ( !((a1[2] - v8) >> 4) )
  {
    v23 = (v8 - v6) >> 4;
    if ( v23 + 1 < v23 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
LABEL_18:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
      goto LABEL_15;
    }
    v24 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (a1[2] - v6) >> 4, v23 + 1);
    v25 = operator new[](saturated_mul(v24, 0x10uLL));
    v26 = (_QWORD *)a1[1];
    v27 = *a1;
    *(_QWORD *)&v34 = v25;
    *((_QWORD *)&v34 + 1) = v23;
    v28 = (__int64)v25;
    v35 = 0LL;
    v36 = v34;
    v37 = 0LL;
    std::uninitialized_move<std::move_iterator<CDrawListCacheSet::ContentEntry *>,stdext::checked_array_iterator<CDrawListCacheSet::ContentEntry *>>(
      (__int64)v40,
      v27,
      v26,
      &v36);
    detail::destruct_range<CDrawListCacheSet::ContentEntry>(*a1, a1[1]);
    v29 = (void *)*a1;
    v30 = *a1 == (_QWORD)(a1 + 3);
    *a1 = v28;
    if ( v30 )
    {
      v29 = 0LL;
    }
    operator delete(v29);
    v6 = *a1;
    v8 = *a1 + 16 * v23;
    a1[2] = *a1 + 16 * v24;
    a1[1] = v8;
  }
  v35 = 0LL;
  v12 = (v8 - v6) >> 4;
  *((_QWORD *)&v34 + 1) = 1LL;
  v39 = 0LL;
  v13 = v12 - v9;
  v14 = v6 + 16 * v12;
  *(_QWORD *)&v34 = v14;
  if ( !v14 )
  {
    goto LABEL_10;
  }
  v39 = 1LL;
  v15 = v12 - v9;
  if ( v13 > 1 )
  {
    v15 = 1LL;
  }
  v16 = 16 * v15;
  v17 = v8 - v16;
  v35 = 1LL;
  if ( v8 != v8 - v16 )
  {
    v31 = v35;
    v32 = (_QWORD *)(v14 + 24);
    do
    {
      v8 -= 16LL;
      if ( !(_QWORD)v34 )
      {
        goto LABEL_10;
      }
      if ( !v31 )
      {
        goto LABEL_10;
      }
      --v31;
      v32 -= 2;
      if ( v31 >= *((_QWORD *)&v34 + 1) )
      {
        goto LABEL_10;
      }
      *((_DWORD *)v32 - 2) = *(_DWORD *)v8;
      *((_DWORD *)v32 - 1) = *(_DWORD *)(v8 + 4);
      v33 = *(_QWORD *)(v8 + 8);
      *(_QWORD *)(v8 + 8) = 0LL;
      *v32 = v33;
    }
    while ( v8 != v17 );
  }
  if ( v13 <= 1 )
  {
    goto LABEL_7;
  }
  if ( v12 && (!v6 || v12 < 0) )
  {
LABEL_10:
    _invalid_parameter_noinfo_noreturn();
  }
  *((_QWORD *)&v34 + 1) = v12;
  v35 = v12;
  *(_QWORD *)&v34 = v6;
  std::move_backward<std::move_iterator<CDrawListCacheSet::ContentEntry *>,stdext::checked_array_iterator<CDrawListCacheSet::ContentEntry *>>(
    (__int64)v38,
    (_QWORD *)(v6 + 16 * v9),
    v6 + 16 * v12 - 16,
    &v34);
LABEL_7:
  v18 = v6 + 16 * (v9 + 1);
  if ( v14 < v18 )
  {
    v18 = v14;
  }
  for ( i = v6 + 16 * v9; i != v18; i += 16LL )
  {
    wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)(i + 8));
  }
  a1[1] += 16LL;
  v20 = 2 * v9;
  v10 = (__int64)a6;
  *(_DWORD *)(v6 + 8 * v20) = a4;
  *(_DWORD *)(v6 + 8 * v20 + 4) = a5;
  v21 = *a6;
  *(_QWORD *)(v6 + 8 * v20 + 8) = *a6;
  if ( v21 && _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u) <= 0 )
  {
    goto LABEL_18;
  }
LABEL_15:
  *a2 = *a1 + 16 * v9;
  wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)v10);
  return a2;
}
