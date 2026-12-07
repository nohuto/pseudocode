/*
 * XREFs of ?resize@?$vector_facade@W4D2D1_EDGE_FLAGS@@V?$buffer_impl@W4D2D1_EDGE_FLAGS@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBW4D2D1_EDGE_FLAGS@@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?TryGetMeshAAOffsets@CMeshCacheManager@@QEAAPEAVVertexAAOffsetsResource@Mesh@@AEBUMeshDesc@3@PEBVCShape@@AEBVMatrix3x2F@D2D1@@_N@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@_J@Z
 *     ??$move_backward@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@std@@V?$checked_array_iterator@PEAW4D2D1_EDGE_FLAGS@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAW4D2D1_EDGE_FLAGS@@@stdext@@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?clear_region@?$vector_facade@W4D2D1_EDGE_FLAGS@@V?$buffer_impl@W4D2D1_EDGE_FLAGS@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

__int64 __fastcall detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::resize(
        __int64 *a1,
        unsigned __int64 a2,
        unsigned int *a3)
{
  __int64 v3; // rbx
  __int64 v5; // r8
  __int64 *v6; // rdi
  unsigned __int64 v7; // r12
  __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // r9
  unsigned __int64 v14; // rax
  _DWORD *v15; // r10
  __int64 result; // rax
  unsigned int *v17; // r8
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  _DWORD *v20; // rdi
  unsigned __int64 i; // rcx
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // r14
  LPVOID v24; // rax
  const void *v25; // rbx
  __int64 v26; // rdi
  __int64 v27; // rbp
  signed __int64 v28; // rdi
  void *v29; // rax
  void *v30; // rcx
  __int64 v31; // rdx
  bool v32; // zf
  _DWORD *v33; // r11
  unsigned __int64 v34; // r8
  __int128 v35; // [rsp+20h] [rbp-68h] BYREF
  __int64 v36; // [rsp+30h] [rbp-58h]
  __int128 v37; // [rsp+40h] [rbp-48h] BYREF
  __int64 v38; // [rsp+50h] [rbp-38h]

  v3 = *a1;
  v5 = a1[1];
  v6 = a1;
  v7 = (v5 - *a1) >> 2;
  if ( a2 <= v7 )
  {
    return detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::clear_region(
             a1,
             (__int64)(4 * a2) >> 2,
             (__int64)(v5 - v3 - 4 * a2) >> 2);
  }
  v8 = a1[2];
  v9 = a2 - v7;
  v10 = 0LL;
  if ( (v8 - v5) >> 2 < a2 - v7 )
  {
    v23 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)((v8 - v3) >> 2),
            (v8 - v3) >> 2,
            a2);
    v24 = operator new[](saturated_mul(v23, 4uLL));
    v25 = (const void *)*v6;
    v26 = v6[1];
    v27 = (__int64)v24;
    *(_QWORD *)&v35 = v24;
    v28 = v26 - (_QWORD)v25;
    *((_QWORD *)&v35 + 1) = v7;
    v36 = 0LL;
    v37 = v35;
    v38 = 0LL;
    v29 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<enum IRenderTarget::Type *> &,__int64>(
                    &v37,
                    v28 >> 2);
    memmove_0(v29, v25, v28);
    v6 = a1;
    v30 = 0LL;
    v31 = *a1;
    v32 = *a1 == (_QWORD)(a1 + 3);
    *a1 = v27;
    if ( !v32 )
    {
      v30 = (void *)v31;
    }
    operator delete(v30);
    v3 = *a1;
    v5 = *a1 + 4 * v7;
    a1[2] = *a1 + 4 * v23;
    a1[1] = v5;
  }
  v11 = (v5 - v3) >> 2;
  v12 = v11 - v7;
  v13 = v3 + 4 * v11;
  if ( v9 && (!v13 || (v9 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_6;
  }
  v14 = ((v5 - v3) >> 2) - v7;
  if ( v9 < v12 )
  {
    v14 = v9;
  }
  v15 = (_DWORD *)(v5 - 4 * v14);
  if ( (_DWORD *)v5 != v15 )
  {
    v33 = (_DWORD *)(v5 - 4);
    v34 = v9;
    if ( v13 )
    {
      while ( v34 )
      {
        if ( --v34 >= v9 )
        {
          break;
        }
        *(_DWORD *)(v13 + 4 * v34) = *v33;
        if ( v33 == v15 )
        {
          goto LABEL_10;
        }
        --v33;
      }
    }
LABEL_6:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_10:
  if ( v12 > v9 )
  {
    if ( v11 && (!v3 || v11 < 0) )
    {
      goto LABEL_6;
    }
    std::move_backward<std::move_iterator<enum D2D1_EDGE_FLAGS *>,stdext::checked_array_iterator<enum D2D1_EDGE_FLAGS *>>(
      (__int64)&v37,
      (const void *)(v3 + 4 * v7),
      v3 + 4 * (v11 - v9),
      &v35,
      v3,
      v11,
      v11);
  }
  result = v6[1];
  v17 = (unsigned int *)(v3 + 4 * v7);
  v6[1] = result + 4 * v9;
  if ( v9 )
  {
    if ( v9 < 4 || v17 <= a3 && &v17[v9 - 1] >= a3 )
    {
      goto LABEL_21;
    }
    v18 = v9 & 0x7FFFFFFFFFFFFFFCLL;
    do
    {
      v10 += 4LL;
    }
    while ( v10 < v18 );
    v19 = 4 * v18;
    result = (int)*a3;
    v20 = (_DWORD *)(v3 + 4 * v7);
    for ( i = v19 >> 2; i; --i )
    {
      *v20++ = result;
    }
    v17 = (unsigned int *)((char *)v17 + v19);
    if ( v10 < v9 )
    {
LABEL_21:
      v22 = v9 - v10;
      do
      {
        result = *a3;
        *v17++ = result;
        --v22;
      }
      while ( v22 );
    }
  }
  return result;
}
