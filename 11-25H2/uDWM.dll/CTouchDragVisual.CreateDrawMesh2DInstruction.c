/*
 * XREFs of ?CreateDrawMesh2DInstruction@CTouchDragVisual@@AEAAJPEBUMesh2D@@PEAPEAVCGeometry2dGroupProxy@@PEAPEAVCMeshGeometry2dProxy@@@Z
 * Callers:
 *     ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CDrawMesh2DInstruction@@SAJPEAVCGeometry2dGroupProxy@@PEAVCBitmapSourceProxy@@PEAPEAV1@@Z
 *     ?CreateGeometry2dGroupProxy@CCompositor@@QEAAJPEAPEAVCGeometry2dGroupProxy@@@Z
 *     ?CreateMeshGeometry2dProxy@CCompositor@@QEAAJPEAPEAVCMeshGeometry2dProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Update@CGeometry2dGroupProxy@@QEAAJPEBVCMeshGeometry2dProxy@@@Z
 *     ?Update@CMeshGeometry2dProxy@@QEAAJHPEBUD2D_POINT_3F@@PEBUD2D_POINT_2F@@IPEBII@Z
 */

__int64 __fastcall CTouchDragVisual::CreateDrawMesh2DInstruction(
        CTouchDragVisual *this,
        const struct Mesh2D *a2,
        struct CGeometry2dGroupProxy **a3,
        struct CMeshGeometry2dProxy **a4)
{
  struct CRenderDataInstruction *v6; // rsi
  signed __int32 MeshGeometry2dProxy; // ebx
  unsigned int v10; // eax
  struct CRenderDataInstruction *v11; // rdi
  CBaseObject *v12; // rcx
  struct CRenderDataInstruction *v14; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0LL;
  v14 = 0LL;
  MeshGeometry2dProxy = CCompositor::CreateMeshGeometry2dProxy(
                          *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                          a4);
  if ( MeshGeometry2dProxy < 0 )
  {
    v10 = 246;
    goto LABEL_15;
  }
  MeshGeometry2dProxy = CMeshGeometry2dProxy::Update(
                          *a4,
                          *((_QWORD *)a2 + 8),
                          *(const struct D2D_POINT_3F **)a2,
                          *((const struct D2D_POINT_2F **)a2 + 4),
                          *((_DWORD *)a2 + 6),
                          *((const unsigned int **)a2 + 8),
                          *((_DWORD *)a2 + 22));
  if ( MeshGeometry2dProxy < 0 )
  {
    v10 = 253;
    goto LABEL_15;
  }
  MeshGeometry2dProxy = CCompositor::CreateGeometry2dGroupProxy(
                          *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                          a3);
  if ( MeshGeometry2dProxy < 0 )
  {
    v10 = 255;
    goto LABEL_15;
  }
  MeshGeometry2dProxy = CGeometry2dGroupProxy::Update(*a3, *a4);
  if ( MeshGeometry2dProxy < 0 )
  {
    v10 = 256;
LABEL_15:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MeshGeometry2dProxy, v10, 0LL);
    if ( *a4 )
    {
      CBaseObject::Release(*a4);
      *a4 = 0LL;
    }
    if ( *a3 )
    {
      CBaseObject::Release(*a3);
      *a3 = 0LL;
    }
    if ( v6 )
    {
      v12 = v6;
      goto LABEL_9;
    }
    return (unsigned int)MeshGeometry2dProxy;
  }
  MeshGeometry2dProxy = CDrawMesh2DInstruction::Create(
                          *a3,
                          *(struct CBitmapSourceProxy **)(*((_QWORD *)this + 43) + 16LL),
                          &v14);
  if ( MeshGeometry2dProxy < 0 )
  {
    v6 = v14;
    v10 = 257;
    goto LABEL_15;
  }
  v11 = v14;
  CRenderDataVisual::AddInstruction(this, v14);
  if ( v11 )
  {
    v12 = v11;
LABEL_9:
    CBaseObject::Release(v12);
  }
  return (unsigned int)MeshGeometry2dProxy;
}
