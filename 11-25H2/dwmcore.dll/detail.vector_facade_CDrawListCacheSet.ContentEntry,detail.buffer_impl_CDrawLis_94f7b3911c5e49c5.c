/*
 * XREFs of ??$emplace_back@IIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXIIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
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

void __fastcall detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::emplace_back<unsigned int,unsigned int,wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>>(
        __int64 *a1,
        int a2,
        int a3,
        volatile signed __int32 **a4)
{
  volatile signed __int32 *v4; // r12
  __int64 v6; // r10
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r11
  unsigned __int64 v18; // rdi
  unsigned __int64 i; // r14
  __int64 v20; // rsi
  unsigned __int64 v21; // rdi
  LPVOID v22; // rax
  _QWORD *v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rbx
  void *v26; // rcx
  bool v27; // zf
  unsigned __int64 v28; // r9
  _QWORD *v29; // rdx
  __int64 v30; // rax
  __int128 v31; // [rsp+28h] [rbp-49h] BYREF
  __int64 v32; // [rsp+38h] [rbp-39h]
  __int128 v33; // [rsp+48h] [rbp-29h] BYREF
  __int64 v34; // [rsp+58h] [rbp-19h]
  char v35[16]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v36; // [rsp+78h] [rbp+7h]
  char v37[72]; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  volatile signed __int32 *v39; // [rsp+D8h] [rbp+67h] BYREF
  int v40; // [rsp+E0h] [rbp+6Fh]
  int v41; // [rsp+E8h] [rbp+77h]

  v41 = a3;
  v40 = a2;
  v4 = *a4;
  *a4 = 0LL;
  v6 = a1[1];
  v8 = a1[2];
  v9 = *a1;
  v10 = v6 - *a1;
  v39 = v4;
  v11 = v10 >> 4;
  if ( !((v8 - v6) >> 4) )
  {
    if ( v11 + 1 < v11 )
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
    v21 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (v8 - v9) >> 4, v11 + 1);
    v22 = operator new[](saturated_mul(v21, 0x10uLL));
    v23 = (_QWORD *)a1[1];
    v24 = *a1;
    *(_QWORD *)&v31 = v22;
    *((_QWORD *)&v31 + 1) = v11;
    v25 = (__int64)v22;
    v32 = 0LL;
    v33 = v31;
    v34 = 0LL;
    std::uninitialized_move<std::move_iterator<CDrawListCacheSet::ContentEntry *>,stdext::checked_array_iterator<CDrawListCacheSet::ContentEntry *>>(
      (__int64)v37,
      v24,
      v23,
      &v33);
    detail::destruct_range<CDrawListCacheSet::ContentEntry>(*a1, a1[1]);
    v26 = (void *)*a1;
    v27 = *a1 == (_QWORD)(a1 + 3);
    *a1 = v25;
    if ( v27 )
    {
      v26 = 0LL;
    }
    operator delete(v26);
    v9 = *a1;
    v6 = *a1 + 16 * v11;
    a1[2] = *a1 + 16 * v21;
    a1[1] = v6;
  }
  v32 = 0LL;
  v12 = (v6 - v9) >> 4;
  *((_QWORD *)&v31 + 1) = 1LL;
  v36 = 0LL;
  v13 = v12 - v11;
  v14 = v9 + 16 * v12;
  *(_QWORD *)&v31 = v14;
  if ( !v14 )
  {
    goto LABEL_10;
  }
  v36 = 1LL;
  v15 = v12 - v11;
  if ( v13 > 1 )
  {
    v15 = 1LL;
  }
  v16 = 16 * v15;
  v17 = v6 - v16;
  v32 = 1LL;
  if ( v6 != v6 - v16 )
  {
    v28 = v32;
    v29 = (_QWORD *)(v14 + 24);
    do
    {
      v6 -= 16LL;
      if ( !(_QWORD)v31 )
      {
        goto LABEL_10;
      }
      if ( !v28 )
      {
        goto LABEL_10;
      }
      --v28;
      v29 -= 2;
      if ( v28 >= *((_QWORD *)&v31 + 1) )
      {
        goto LABEL_10;
      }
      *((_DWORD *)v29 - 2) = *(_DWORD *)v6;
      *((_DWORD *)v29 - 1) = *(_DWORD *)(v6 + 4);
      v30 = *(_QWORD *)(v6 + 8);
      *(_QWORD *)(v6 + 8) = 0LL;
      *v29 = v30;
    }
    while ( v6 != v17 );
  }
  if ( v13 <= 1 )
  {
    goto LABEL_7;
  }
  if ( v12 && (!v9 || v12 < 0) )
  {
LABEL_10:
    _invalid_parameter_noinfo_noreturn();
  }
  *((_QWORD *)&v31 + 1) = v12;
  v32 = v12;
  *(_QWORD *)&v31 = v9;
  std::move_backward<std::move_iterator<CDrawListCacheSet::ContentEntry *>,stdext::checked_array_iterator<CDrawListCacheSet::ContentEntry *>>(
    (__int64)v35,
    (_QWORD *)(v9 + 16 * v11),
    v9 + 16 * v12 - 16,
    &v31);
LABEL_7:
  v18 = v9 + 16 * (v11 + 1);
  if ( v14 < v18 )
  {
    v18 = v14;
  }
  for ( i = v9 + 16 * v11; i != v18; i += 16LL )
  {
    wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)(i + 8));
  }
  a1[1] += 16LL;
  v20 = 2 * v11;
  *(_DWORD *)(v9 + 8 * v20) = v40;
  *(_DWORD *)(v9 + 8 * v20 + 4) = v41;
  *(_QWORD *)(v9 + 8 * v20 + 8) = v4;
  if ( v4 && _InterlockedAdd(v4 + 2, 1u) <= 0 )
  {
    goto LABEL_18;
  }
LABEL_15:
  wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>(&v39);
  wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>(a4);
}
