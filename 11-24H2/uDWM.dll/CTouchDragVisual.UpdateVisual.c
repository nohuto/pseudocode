/*
 * XREFs of ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTouchDragVisual@@UEAAJXZ
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1Mesh2D@@QEAA@XZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?CreateDrawMesh2DInstruction@CTouchDragVisual@@AEAAJPEBUMesh2D@@PEAPEAVCGeometry2dGroupProxy@@PEAPEAVCMeshGeometry2dProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Reset@Mesh2D@@QEAAXXZ
 *     ?TriangulatePathGeometry@CTouchDragVisualHelper@@SAJMPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEBUtagRECT@@PEAV?$DynArray@UD2D_POINT_3F@@$0A@@@PEAV?$DynArray@UD2D_POINT_2F@@$0A@@@PEAV?$DynArray@I$0A@@@@Z
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CTouchDragVisual::UpdateVisual(CTouchDragVisual *this)
{
  struct CMeshGeometry2dProxy **v2; // r14
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  __int64 v7; // rdx
  int v8; // r8d
  __int64 v9; // rdx
  int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // r8d
  __int64 v14; // rdx
  int v15; // r8d
  __int64 v16; // rdx
  signed __int32 v17; // eax
  signed __int32 DrawMesh2DInstruction; // eax
  void *v20[4]; // [rsp+38h] [rbp-D0h] BYREF
  void *v21[4]; // [rsp+58h] [rbp-B0h] BYREF
  void *v22[5]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-68h]
  void *v24[4]; // [rsp+A8h] [rbp-60h] BYREF
  void *v25[4]; // [rsp+C8h] [rbp-40h] BYREF
  void *v26[5]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v27; // [rsp+110h] [rbp+8h]

  v2 = (struct CMeshGeometry2dProxy **)((char *)this + 392);
  v3 = (CBaseObject *)*((_QWORD *)this + 49);
  if ( v3 )
  {
    CBaseObject::Release(v3);
    *v2 = 0LL;
  }
  v4 = (CBaseObject *)*((_QWORD *)this + 48);
  if ( v4 )
  {
    CBaseObject::Release(v4);
    *((_QWORD *)this + 48) = 0LL;
  }
  v5 = CRenderDataVisual::ClearInstructions(this);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xD2u, 0LL);
  }
  else if ( *((_DWORD *)this + 84) > 1u )
  {
    DynArrayImpl<0>::DynArrayImpl<0>((__int64)v20, 0LL, 0);
    DynArrayImpl<0>::DynArrayImpl<0>((__int64)v21, v7, v8);
    DynArrayImpl<0>::DynArrayImpl<0>((__int64)v22, v9, v10);
    v23 &= v11;
    Mesh2D::Reset((Mesh2D *)v20);
    DynArrayImpl<0>::DynArrayImpl<0>((__int64)v24, 0LL, 0);
    DynArrayImpl<0>::DynArrayImpl<0>((__int64)v25, v12, v13);
    DynArrayImpl<0>::DynArrayImpl<0>((__int64)v26, v14, v15);
    v27 &= v16;
    Mesh2D::Reset((Mesh2D *)v24);
    v17 = CTouchDragVisualHelper::TriangulatePathGeometry(
            *((float *)this + 65),
            (__int64)this + 312,
            (int *)this + 88,
            (__int64)v20,
            (__int64)v21,
            (__int64)v22);
    v6 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0xE1u, 0LL);
    }
    else
    {
      DrawMesh2DInstruction = CTouchDragVisual::CreateDrawMesh2DInstruction(
                                this,
                                (const struct Mesh2D *)v20,
                                (struct CGeometry2dGroupProxy **)this + 48,
                                v2);
      v6 = DrawMesh2DInstruction;
      if ( DrawMesh2DInstruction < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, DrawMesh2DInstruction, 0xE4u, 0LL);
        Mesh2D::~Mesh2D(v24);
        Mesh2D::~Mesh2D(v20);
        return v6;
      }
    }
    DynArrayImpl<0>::~DynArrayImpl<0>(v26);
    DynArrayImpl<0>::~DynArrayImpl<0>(v25);
    DynArrayImpl<0>::~DynArrayImpl<0>(v24);
    DynArrayImpl<0>::~DynArrayImpl<0>(v22);
    DynArrayImpl<0>::~DynArrayImpl<0>(v21);
    DynArrayImpl<0>::~DynArrayImpl<0>(v20);
  }
  return v6;
}
