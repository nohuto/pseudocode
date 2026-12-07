/*
 * XREFs of ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 * Callers:
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??1CRegionShape@@UEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ??_ECRegionShape@@UEAAPEAXI@Z
 *     ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 *     ?BuildFromCRegion@CRegionShape@@QEAAXAEBVCRegion@@@Z
 *     ?BuildFromRects@CRegionShape@@QEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@I@Z
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?GetSpriteClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::EnsureEffectiveSpriteClip(CWindowNode *this)
{
  CRectanglesShape *v1; // rdi
  bool v2; // zf
  CRegionShape *v4; // rcx
  CRegionShape *(__fastcall *v5)(CRegionShape *, char); // rax
  __int64 v7; // rax
  CShape *v8; // rcx
  signed __int32 v9; // r14d
  signed __int32 v10; // eax
  DWORD v11; // esi
  CRegionShape *(__fastcall *v12)(CRegionShape *, char); // rax
  signed __int32 SpriteClipShape; // eax
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rsi
  CRectanglesShape *v16; // rdx
  CRectanglesShape *v17; // r14
  __int64 v18; // rdx
  CRegionShape *v19; // [rsp+30h] [rbp-59h] BYREF
  CRectanglesShape *v20; // [rsp+38h] [rbp-51h] BYREF
  char v21; // [rsp+40h] [rbp-49h]
  CRectanglesShape *v22; // [rsp+48h] [rbp-41h] BYREF
  __int64 v23; // [rsp+50h] [rbp-39h]
  _QWORD v24[3]; // [rsp+60h] [rbp-29h] BYREF
  int v25; // [rsp+78h] [rbp-11h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+2Fh]

  v1 = 0LL;
  v2 = (*((_BYTE *)this + 896) & 1) == 0;
  v19 = 0LL;
  if ( v2 )
  {
    v4 = (CRegionShape *)*((_QWORD *)this + 111);
    if ( v4 )
    {
      v5 = **(CRegionShape *(__fastcall ***)(CRegionShape *, char))v4;
      if ( v5 == CRegionShape::`vector deleting destructor' )
      {
        CRegionShape::`vector deleting destructor'(v4, 1);
      }
      else
      {
        v5(v4, 1);
      }
      *((_QWORD *)this + 111) = 0LL;
    }
  }
  if ( *((_QWORD *)this + 111) )
  {
    return 0LL;
  }
  v24[0] = &CRegionShape::`vftable';
  v24[2] = &v25;
  v20 = 0LL;
  v21 = 0;
  v24[1] = 0LL;
  v25 = 0;
  v26 = 0LL;
  if ( *((_QWORD *)this + 102) )
  {
    SpriteClipShape = CWindowNode::GetSpriteClipShape(this, &v20);
    v11 = SpriteClipShape;
    if ( SpriteClipShape < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, SpriteClipShape, 0x573u, 0LL);
      CRegionShape::~CRegionShape((CRegionShape *)v24);
      CShapePtr::~CShapePtr(&v20);
      return v11;
    }
    v8 = v20;
  }
  else
  {
    v7 = *((_QWORD *)this + 91);
    v23 = v7;
    v22 = 0LL;
    CRegionShape::BuildFromRects((__int64)v24, (__int64)&v22, 1u);
    CShapePtr::~CShapePtr(&v20);
    v8 = (CShape *)v24;
    v21 = 0;
    v20 = (CRectanglesShape *)v24;
  }
  v9 = -2003304309;
  if ( v8 )
  {
    v10 = CShape::CopyShape(v8, 0LL, &v19);
    v9 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x15Eu, 0LL);
      v1 = v19;
      v11 = v9;
LABEL_13:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x582u, 0LL);
      goto LABEL_14;
    }
    v1 = v19;
  }
  v11 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_13;
  }
  if ( *((_BYTE *)this + 752) )
  {
    v19 = 0LL;
    v14 = __A__CPtrArray___CBX__QEBAPEBX_K_Z((__int64 *)this + 104, 0LL);
    v15 = v14;
    v22 = v16;
    LOBYTE(v23) = (_BYTE)v16;
    v17 = (CRectanglesShape *)(v14 + 31);
    if ( *((_BYTE *)v14 + 154) != (_BYTE)v16 )
    {
      CRegionShape::BuildFromCRegion((FastRegion::CRegion **)v14 + 31, (FastRegion::CRegion **)v14 + 22);
      *((_BYTE *)v15 + 154) = 0;
    }
    CShapePtr::~CShapePtr(&v22);
    v22 = v17;
    LOBYTE(v23) = 0;
    v11 = CShape::Combine(v1, v18, v17, 0LL, 1, &v19);
    CShapePtr::~CShapePtr(&v22);
    if ( (v11 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x58Du, 0LL);
LABEL_14:
      CRegionShape::~CRegionShape((CRegionShape *)v24);
      CShapePtr::~CShapePtr(&v20);
      if ( v1 )
      {
        v12 = **(CRegionShape *(__fastcall ***)(CRegionShape *, char))v1;
        if ( v12 == CRegionShape::`vector deleting destructor' )
        {
          CRegionShape::`vector deleting destructor'(v1, 1);
        }
        else
        {
          v12(v1, 1);
        }
      }
      return v11;
    }
    if ( v1 )
    {
      (**(void (__fastcall ***)(CRectanglesShape *, __int64))v1)(v1, 1LL);
    }
    v1 = v19;
  }
  *((_BYTE *)this + 896) |= 1u;
  *((_QWORD *)this + 111) = v1;
  CRegionShape::~CRegionShape((CRegionShape *)v24);
  CShapePtr::~CShapePtr(&v20);
  return v11;
}
