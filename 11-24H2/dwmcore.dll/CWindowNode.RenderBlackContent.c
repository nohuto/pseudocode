/*
 * XREFs of ?RenderBlackContent@CWindowNode@@AEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?FillShapeWithSolidColor@CDrawingContext@@QEAAJAEBVCShape@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GetSpriteClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetSingleRect@CRectanglesShape@@QEAAXAEBUD2D_RECT_F@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWindowNode::RenderBlackContent(CWindowNode *this, struct CDrawingContext *a2)
{
  bool v3; // zf
  signed __int32 SpriteClipShape; // eax
  unsigned __int32 v5; // ebx
  const struct CShape *v7; // rdx
  signed __int32 v8; // eax
  CRectanglesShape *v9; // [rsp+30h] [rbp-9h] BYREF
  char v10; // [rsp+38h] [rbp-1h]
  _QWORD v11[5]; // [rsp+40h] [rbp+7h] BYREF
  _BYTE v12[16]; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v13; // [rsp+78h] [rbp+3Fh] BYREF

  v9 = 0LL;
  v11[1] = 0LL;
  v13 = 0LL;
  v3 = *((_QWORD *)this + 102) == 0LL;
  v11[0] = &CRectanglesShape::`vftable';
  v11[2] = v12;
  v11[3] = v12;
  v11[4] = &v13;
  v10 = 0;
  if ( v3 )
  {
    CRectanglesShape::SetSingleRect((CRectanglesShape *)v11, (const struct D2D_RECT_F *)this + 11);
    CShapePtr::~CShapePtr(&v9);
    v7 = (const struct CShape *)v11;
    v10 = 0;
    v9 = (CRectanglesShape *)v11;
  }
  else
  {
    SpriteClipShape = CWindowNode::GetSpriteClipShape(this, &v9);
    v5 = SpriteClipShape;
    if ( SpriteClipShape < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, SpriteClipShape, 0x517u, 0LL);
      goto LABEL_4;
    }
    v7 = v9;
  }
  v8 = CDrawingContext::FillShapeWithSolidColor(a2, v7, &_xmm);
  v5 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x51Cu, 0LL);
  }
LABEL_4:
  CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v11);
  CShapePtr::~CShapePtr(&v9);
  return v5;
}
