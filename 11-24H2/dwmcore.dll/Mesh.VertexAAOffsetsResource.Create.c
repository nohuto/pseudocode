/*
 * XREFs of ?Create@VertexAAOffsetsResource@Mesh@@SAXAEBUMeshDesc@2@PEAPEAV12@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?TryGetMeshAAOffsets@CMeshCacheManager@@QEAAPEAVVertexAAOffsetsResource@Mesh@@AEBUMeshDesc@3@PEBVCShape@@AEBVMatrix3x2F@D2D1@@_N@Z
 * Callees:
 *     ?CalcVertexAAOffsets@Mesh@@SAXAEBUMeshDesc@1@PEAUVertexAAOffsetDesc@1@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

void __fastcall Mesh::VertexAAOffsetsResource::Create(
        const struct Mesh::MeshDesc *a1,
        struct Mesh::VertexAAOffsetsResource **a2)
{
  char *v4; // rbx
  __int64 v5; // rax

  v4 = (char *)MIDL_user_allocate(32LL * *((_QWORD *)a1 + 1) + 24);
  if ( v4 )
  {
    v5 = *((_QWORD *)a1 + 1);
    *((_DWORD *)v4 + 2) = 0;
    *((_QWORD *)v4 + 2) = v5;
    *(_QWORD *)v4 = &Mesh::VertexAAOffsetsResource::`vftable';
    ((void (__fastcall *)(char *))Mesh::VertexAAOffsetsResource::`vftable')(v4);
  }
  else
  {
    v4 = 0LL;
  }
  Mesh::CalcVertexAAOffsets(a1, (struct Mesh::VertexAAOffsetDesc *)(v4 + 24), 1);
  *a2 = (struct Mesh::VertexAAOffsetsResource *)v4;
}
