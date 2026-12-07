/*
 * XREFs of ?GetSpriteClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 *     ?RenderBlackContent@CWindowNode@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1CRegionShape@@UEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ??_ECRoundedRectangleShape@@UEAAPEAXI@Z
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ??_GCRectanglesShape@@UEAAPEAXI@Z
 *     ?AddRectangles@CRegion@@QEAAXPEBUtagRECT@@I@Z
 *     ?D2DCombine@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILCOMBaseT@UID2D1GeometrySink@@U1@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::GetSpriteClipShape(CWindowNode *this, CRectanglesShape **a2)
{
  __int64 v2; // rax
  DWORD v5; // edi
  bool v6; // zf
  char v7; // al
  struct tagRECT v8; // xmm0
  CGeometry *v9; // rcx
  signed __int32 ShapeData; // eax
  CPolygonShape *(__fastcall *v11)(CPolygonShape *, char); // rax
  void *v12; // rbx
  CPathData *v13; // rcx
  void (*v14)(void); // rax
  CRectanglesShape *v16; // r15
  __int64 v17; // rdx
  signed __int32 v18; // esi
  CComplexShape *v19; // r14
  CPolygonShape *(__fastcall *v20)(CPolygonShape *, char); // rax
  HANDLE ProcessHeap; // rax
  unsigned int v22; // eax
  CRectanglesShape *v23; // [rsp+30h] [rbp-79h] BYREF
  char v24; // [rsp+38h] [rbp-71h]
  CComplexShape *v25[2]; // [rsp+40h] [rbp-69h] BYREF
  void **v26; // [rsp+50h] [rbp-59h] BYREF
  CPathData *v27; // [rsp+58h] [rbp-51h]
  LPVOID lpMem; // [rsp+60h] [rbp-49h] BYREF
  _DWORD v29[16]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-1h]
  struct tagRECT v31; // [rsp+B0h] [rbp+7h] BYREF

  v2 = *((_QWORD *)this + 102);
  v5 = 0;
  if ( !v2 || (v6 = *(_BYTE *)(v2 + 160) == 0, v7 = 1, v6) )
  {
    v7 = 0;
  }
  if ( v7 )
  {
    CShapePtr::~CShapePtr(a2);
    *((_BYTE *)a2 + 8) = 0;
    *a2 = (CRectanglesShape *)&CRectanglesShape::sc_emptyShape;
    return v5;
  }
  v8 = *(struct tagRECT *)((char *)this + 712);
  v27 = 0LL;
  v26 = &CRegionShape::`vftable';
  v29[0] = 0;
  lpMem = v29;
  v30 = 0LL;
  v31 = v8;
  CRegion::AddRectangles((struct FastRegion::Internal::CRgnData **)&lpMem, &v31, 1u);
  v9 = (CGeometry *)*((_QWORD *)this + 102);
  v23 = 0LL;
  v24 = 0;
  ShapeData = CGeometry::GetShapeData(v9, (const struct D2D_SIZE_F *)this + 18, &v23);
  v5 = ShapeData;
  if ( ShapeData >= 0 )
  {
    v16 = v23;
    v25[0] = 0LL;
    v18 = CShape::TryOptimizedCombinePaths(v23, 0LL, (unsigned __int64)&v26, 0LL, 1, v25);
    v5 = v18;
    if ( v18 < 0 )
    {
      v22 = 456;
    }
    else
    {
      v19 = v25[0];
      if ( v25[0] )
      {
        goto LABEL_21;
      }
      v18 = CShape::D2DCombine(v16, v17, (CRoundedRectangleShape *)&v26, 0LL, 1, v25);
      v5 = v18;
      if ( v18 >= 0 )
      {
        v19 = v25[0];
LABEL_21:
        v5 = v18;
        CShapePtr::~CShapePtr(a2);
        *a2 = v19;
        *((_BYTE *)a2 + 8) = 1;
        if ( v24 && v23 )
        {
          v20 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v23;
          if ( v20 == CRectanglesShape::`scalar deleting destructor' )
          {
            CRectanglesShape::`scalar deleting destructor'(v23, 1);
          }
          else if ( v20 == CRoundedRectangleShape::`vector deleting destructor' )
          {
            CRoundedRectangleShape::`vector deleting destructor'(v23, 1);
          }
          else if ( v20 == CPolygonShape::`scalar deleting destructor' )
          {
            CPolygonShape::`scalar deleting destructor'(v23, 1);
          }
          else
          {
            v20(v23, 1);
          }
        }
        v23 = 0LL;
        v24 = 0;
        goto LABEL_26;
      }
      v22 = 467;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, v22, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x5B4u, 0LL);
    CShapePtr::~CShapePtr(&v23);
LABEL_26:
    CRegionShape::~CRegionShape((CRegionShape *)&v26);
    return v5;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0x5AEu, 0LL);
  if ( v24 && v23 )
  {
    v11 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v23;
    if ( v11 == CRectanglesShape::`scalar deleting destructor' )
    {
      CRectanglesShape::`scalar deleting destructor'(v23, 1);
    }
    else if ( v11 == CRoundedRectangleShape::`vector deleting destructor' )
    {
      CRoundedRectangleShape::`vector deleting destructor'(v23, 1);
    }
    else if ( v11 == CPolygonShape::`scalar deleting destructor' )
    {
      CPolygonShape::`scalar deleting destructor'(v23, 1);
    }
    else
    {
      v11(v23, 1);
    }
  }
  v23 = 0LL;
  v24 = 0;
  if ( v30 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v12 = lpMem;
  if ( v29 != lpMem )
  {
    if ( lpMem )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v12);
    }
    v29[0] = 0;
    lpMem = v29;
  }
  v13 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    v14 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
    if ( (char *)v14 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
    {
      CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release(v13);
    }
    else
    {
      v14();
    }
  }
  return v5;
}
