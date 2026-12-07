/*
 * XREFs of ?resize@?$vector_facade@UVertexAAOffsetDesc@Mesh@@V?$buffer_impl@UVertexAAOffsetDesc@Mesh@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?AppendHWGeometry@CDrawListEntryBuilder@@AEAAXAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?GenerateGeometry@Mesh@@SAXAEBUMeshDesc@1@PEAUGeometryBuffers@1@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUVertexAAOffsetDesc@Mesh@@@std@@V?$checked_array_iterator@PEAUVertexAAOffsetDesc@Mesh@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUVertexAAOffsetDesc@Mesh@@@stdext@@V?$move_iterator@PEAUVertexAAOffsetDesc@Mesh@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUVertexAAOffsetDesc@Mesh@@@std@@V?$checked_array_iterator@PEAUVertexAAOffsetDesc@Mesh@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUVertexAAOffsetDesc@Mesh@@@stdext@@V?$move_iterator@PEAUVertexAAOffsetDesc@Mesh@@@0@0V12@@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?clear_region@?$vector_facade@UVertexAAOffsetDesc@Mesh@@V?$buffer_impl@UVertexAAOffsetDesc@Mesh@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::resize(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 v4; // r14
  __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // r10
  unsigned __int64 v12; // rax
  _OWORD *v13; // r9
  __int64 result; // rax
  _OWORD *v15; // rsi
  unsigned __int64 v16; // rsi
  LPVOID v17; // rax
  __int64 v18; // r8
  const void *v19; // rdx
  __int64 v20; // rdi
  void *v21; // rcx
  bool v22; // zf
  __int64 v23; // rsi
  _OWORD *v24; // rdx
  unsigned __int64 v25; // r8
  _OWORD *v26; // rax
  __int128 v27; // [rsp+20h] [rbp-40h] BYREF
  __int64 v28; // [rsp+30h] [rbp-30h]
  __int128 v29; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30; // [rsp+50h] [rbp-10h]
  void *v31; // [rsp+90h] [rbp+30h] BYREF

  v2 = a1[1];
  v4 = (v2 - *a1) >> 5;
  if ( a2 <= v4 )
  {
    return detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::clear_region(
             a1,
             (__int64)(32 * a2) >> 5,
             (__int64)(v2 - 32 * a2 - *a1) >> 5);
  }
  v5 = a1[2];
  v6 = a2 - v4;
  if ( (v5 - v2) >> 5 < a2 - v4 )
  {
    v16 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)((v5 - *a1) >> 5),
            (v5 - *a1) >> 5,
            a2);
    v17 = operator new[](saturated_mul(v16, 0x20uLL));
    v18 = a1[1];
    v19 = (const void *)*a1;
    *(_QWORD *)&v27 = v17;
    v20 = (__int64)v17;
    *((_QWORD *)&v27 + 1) = v4;
    v28 = 0LL;
    v29 = v27;
    v30 = 0LL;
    std::uninitialized_move<std::move_iterator<Mesh::VertexAAOffsetDesc *>,stdext::checked_array_iterator<Mesh::VertexAAOffsetDesc *>>(
      (__int64)&v27,
      v19,
      v18,
      &v29);
    v21 = (void *)*a1;
    v22 = *a1 == (_QWORD)(a1 + 3);
    v31 = 0LL;
    *a1 = v20;
    if ( v22 )
    {
      v21 = 0LL;
    }
    operator delete(v21);
    v23 = *a1 + 32 * v16;
    a1[1] = *a1 + 32 * v4;
    a1[2] = v23;
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v31);
  }
  v7 = *a1;
  v8 = a1[1];
  v9 = (v8 - *a1) >> 5;
  v10 = v9 - v4;
  v11 = *a1 + 32 * v9;
  if ( v6 && (!v11 || (v6 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_6;
  }
  v12 = ((a1[1] - *a1) >> 5) - v4;
  if ( v6 < v10 )
  {
    v12 = v6;
  }
  v13 = (_OWORD *)(v8 - 32 * v12);
  if ( (_OWORD *)v8 != v13 )
  {
    v24 = (_OWORD *)(v8 - 32);
    v25 = v6;
    v26 = (_OWORD *)(v11 + 32 * v6);
    if ( v11 )
    {
      while ( v25 )
      {
        --v25;
        v26 -= 2;
        if ( v25 >= v6 )
        {
          break;
        }
        *v26 = *v24;
        v26[1] = v24[1];
        if ( v24 == v13 )
        {
          goto LABEL_10;
        }
        v24 -= 2;
      }
    }
LABEL_6:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_10:
  if ( v10 > v6 )
  {
    if ( v9 && (!v7 || v9 < 0) )
    {
      goto LABEL_6;
    }
    *((_QWORD *)&v27 + 1) = v9;
    v28 = v9;
    *(_QWORD *)&v27 = v7;
    std::move_backward<std::move_iterator<Mesh::VertexAAOffsetDesc *>,stdext::checked_array_iterator<Mesh::VertexAAOffsetDesc *>>(
      (__int64)&v29,
      (const void *)(v7 + 32 * v4),
      v7 + 32 * (v9 - v6),
      &v27);
  }
  result = 32 * v6;
  a1[1] += 32 * v6;
  v15 = (_OWORD *)(32 * v4 + v7);
  if ( v6 )
  {
    *v15 = 0LL;
    v15[1] = 0LL;
    qmemcpy(v15 + 2, v15, 8 * ((32 * v6 - 25) >> 3));
  }
  return result;
}
