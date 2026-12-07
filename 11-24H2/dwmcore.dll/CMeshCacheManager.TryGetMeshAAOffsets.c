/*
 * XREFs of ?TryGetMeshAAOffsets@CMeshCacheManager@@QEAAPEAVVertexAAOffsetsResource@Mesh@@AEBUMeshDesc@3@PEBVCShape@@AEBVMatrix3x2F@D2D1@@_N@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBURoundedRectangleCacheKey@CMeshCacheManager@@$$V@?$map@URoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@U?$less@URoundedRectangleCacheKey@CMeshCacheManager@@@std@@V?$allocator@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@_N@1@AEBURoundedRectangleCacheKey@CMeshCacheManager@@@Z
 *     ??1?$vector_facade@W4D2D1_EDGE_FLAGS@@V?$buffer_impl@W4D2D1_EDGE_FLAGS@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?Create@VertexAAOffsetsResource@Mesh@@SAXAEBUMeshDesc@2@PEAPEAV12@@Z
 *     ?resize@?$vector_facade@W4D2D1_EDGE_FLAGS@@V?$buffer_impl@W4D2D1_EDGE_FLAGS@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBW4D2D1_EDGE_FLAGS@@@Z
 *     ?Transform_AxisAlignedPreserving@CRoundedRectangleGeometryData@@SAXAEBU1@AEBVCMILMatrix@@PEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct Mesh::VertexAAOffsetsResource *__fastcall CMeshCacheManager::TryGetMeshAAOffsets(
        CMeshCacheManager *this,
        const struct Mesh::MeshDesc *a2,
        const struct CShape *a3,
        const struct D2D1::Matrix3x2F *a4,
        bool a5)
{
  __int64 v9; // rbx
  int v10; // xmm0_4
  int v11; // xmm1_4
  __int64 v12; // rcx
  int v13; // xmm0_4
  int v14; // xmm1_4
  int v15; // xmm0_4
  int v16; // xmm1_4
  __int64 v17; // r9
  unsigned int i; // eax
  __int64 v19; // rdi
  float v21; // xmm2_4
  float v22; // xmm1_4
  unsigned int j; // ecx
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  struct Mesh::VertexAAOffsetsResource **v28; // rdx
  unsigned int v29; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v30; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v31[2]; // [rsp+40h] [rbp-C8h]
  __int128 v32; // [rsp+50h] [rbp-B8h]
  __int64 v33; // [rsp+60h] [rbp-A8h]
  _DWORD v34[6]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v35; // [rsp+80h] [rbp-88h]
  int v36; // [rsp+90h] [rbp-78h]
  int v37; // [rsp+94h] [rbp-74h]
  int v38; // [rsp+98h] [rbp-70h]
  int v39; // [rsp+9Ch] [rbp-6Ch]
  int v40; // [rsp+A0h] [rbp-68h]
  __int64 v41; // [rsp+A4h] [rbp-64h]
  __int64 v42; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v43; // [rsp+C0h] [rbp-48h] BYREF
  float v44; // [rsp+C8h] [rbp-40h]
  int v45; // [rsp+CCh] [rbp-3Ch]
  __int64 v46[3]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v47[160]; // [rsp+F0h] [rbp-18h] BYREF
  char v48; // [rsp+190h] [rbp+88h] BYREF

  v9 = 0LL;
  if ( (*(unsigned int (__fastcall **)(const struct CShape *))(*(_QWORD *)a3 + 8LL))(a3) )
  {
    return 0LL;
  }
  if ( COERCE_FLOAT(*((_DWORD *)a4 + 1) & _xmm) < 0.000081380211
    && COERCE_FLOAT(*((_DWORD *)a4 + 2) & _xmm) < 0.000081380211
    || COERCE_FLOAT(*(_DWORD *)a4 & _xmm) < 0.000081380211 && COERCE_FLOAT(*((_DWORD *)a4 + 3) & _xmm) < 0.000081380211 )
  {
    v10 = *(_DWORD *)a4;
    v11 = *((_DWORD *)a4 + 1);
    v12 = *((_QWORD *)a3 + 2);
    LODWORD(v33) = 0;
    v34[2] = 0;
    v34[3] = 0;
    v37 = 0;
    v40 = 0;
    v34[0] = v10;
    v13 = *((_DWORD *)a4 + 2);
    v41 = 1065353216LL;
    v34[4] = v13;
    v34[1] = v11;
    v14 = *((_DWORD *)a4 + 3);
    v35 = 0LL;
    v36 = 1065353216;
    v15 = *((_DWORD *)a4 + 5);
    v34[5] = v14;
    v16 = *((_DWORD *)a4 + 4);
    v39 = v15;
    v38 = v16;
    WORD2(v41) = 10248;
    CRoundedRectangleGeometryData::Transform_AxisAlignedPreserving(
      (const struct CRoundedRectangleGeometryData *)(v12 + 16),
      (const struct CMILMatrix *)v34,
      (struct CRoundedRectangleGeometryData *)&v30);
    if ( BYTE4(v33) )
    {
      v21 = *((float *)&v30 + 2) + *(float *)&v30;
      v22 = *((float *)&v30 + 3) + *((float *)&v30 + 1);
    }
    else
    {
      for ( i = 1; i < 4; ++i )
      {
        if ( *(float *)v31 != *(float *)&v31[i] || *((float *)v31 + 1) != *((float *)&v31[i] + 1) )
        {
          return (struct Mesh::VertexAAOffsetsResource *)v9;
        }
      }
      v21 = *((float *)&v30 + 2);
      v22 = *((float *)&v30 + 3);
    }
    if ( (float)((float)(v21 - *(float *)&v30) - (float)(*(float *)v31 * 2.0)) > 0.0000011920929
      && (float)((float)(v22 - *((float *)&v30 + 1)) - (float)(*((float *)v31 + 1) * 2.0)) > 0.0000011920929 )
    {
      if ( !a5 )
      {
        for ( j = 0; (unsigned __int64)j < *((_QWORD *)a2 + 1); ++j )
        {
          if ( *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL * j) != 3 )
          {
            return (struct Mesh::VertexAAOffsetsResource *)v9;
          }
        }
      }
      v43 = *((_QWORD *)a2 + 1);
      v45 = 0;
      v44 = *(float *)v31 / *((float *)v31 + 1);
      std::map<CMeshCacheManager::RoundedRectangleCacheKey,wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>>::_Try_emplace<CMeshCacheManager::RoundedRectangleCacheKey const &,>(
        (__int64 *)this,
        (__int64)&v42,
        &v43,
        v17);
      v19 = v42;
      if ( !*(_QWORD *)(v42 + 48) )
      {
        if ( a5 )
        {
          v24 = *((_QWORD *)a2 + 1);
          v46[0] = (__int64)v47;
          v29 = 3;
          v46[1] = (__int64)v47;
          v46[2] = (__int64)&v48;
          detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::resize(
            v46,
            v24,
            &v29);
          v25 = *(_QWORD *)(v19 + 48);
          v26 = *((_OWORD *)a2 + 1);
          v30 = *(_OWORD *)a2;
          v27 = *((_OWORD *)a2 + 2);
          v31[0] = v26;
          v31[1] = v46[0];
          v33 = *((_QWORD *)a2 + 6);
          *(_QWORD *)(v19 + 48) = 0LL;
          v32 = v27;
          if ( v25 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
          }
          Mesh::VertexAAOffsetsResource::Create(
            (const struct Mesh::MeshDesc *)&v30,
            (struct Mesh::VertexAAOffsetsResource **)(v19 + 48));
          detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::~vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>((__int64)v46);
        }
        else
        {
          v28 = (struct Mesh::VertexAAOffsetsResource **)(v42 + 48);
          *(_QWORD *)(v42 + 48) = 0LL;
          Mesh::VertexAAOffsetsResource::Create(a2, v28);
        }
      }
      return *(struct Mesh::VertexAAOffsetsResource **)(v19 + 48);
    }
  }
  return (struct Mesh::VertexAAOffsetsResource *)v9;
}
