/*
 * XREFs of ?HitTest@CSurfaceBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 * Callers:
 *     ?HitTest@CMaskBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTestContent@CVisual@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTestContent@CWindowNode@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 * Callees:
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??_GCRectanglesShape@@UEAAPEAXI@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?FillContainsPoint@CShape@@QEBAJAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?IsEmptyDrawing@CBrush@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::HitTest(
        CSurfaceBrush *this,
        const struct D2D_SIZE_F *a2,
        const struct D2D_POINT_2F *a3,
        bool *a4)
{
  unsigned __int32 v6; // ebx
  unsigned int v9; // edi
  CRectanglesShape *v10; // rcx
  CRectanglesShape *(__fastcall *v11)(CRectanglesShape *, char); // rax
  signed __int32 v12; // eax
  CRectanglesShape *(__fastcall *v13)(CRectanglesShape *, char); // rax
  struct CShape *v15; // [rsp+38h] [rbp-38h] BYREF
  char v16; // [rsp+40h] [rbp-30h]
  _OWORD v17[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+68h] [rbp-8h]
  CShape *v19; // [rsp+90h] [rbp+20h] BYREF

  v6 = 0;
  *a4 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, CSurfaceBrush *))(**((_QWORD **)this + 17) + 16LL))(
         *((_QWORD *)this + 17),
         this)
    && a2->width > 0.0
    && a2->height > 0.0
    && !CBrush::IsEmptyDrawing(this) )
  {
    v15 = 0LL;
    v16 = 1;
    v19 = 0LL;
    v18 = 0LL;
    memset(v17, 0, sizeof(v17));
    v9 = (unsigned int)CSurfaceBrush::ComputeLayout(this, a2, (struct CContent::LayoutData *)v17, &v15) >> 31;
    if ( v16 )
    {
      v10 = v19;
      v19 = v15;
      if ( v10 )
      {
        v11 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v10;
        if ( v11 == CRectanglesShape::`scalar deleting destructor' )
        {
          CRectanglesShape::`scalar deleting destructor'(v10, 1);
        }
        else
        {
          v11(v10, 1);
        }
      }
    }
    if ( (_BYTE)v9 || (v12 = CShape::FillContainsPoint(v19, a3, a4), v6 = v12, v12 >= 0) )
    {
      if ( v19 )
      {
        v13 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v19;
        if ( v13 == CRectanglesShape::`scalar deleting destructor' )
        {
          CRectanglesShape::`scalar deleting destructor'(v19, 1);
        }
        else
        {
          v13(v19, 1);
        }
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x27Fu, 0LL);
      std::unique_ptr<CShape>::~unique_ptr<CShape>(&v19);
    }
  }
  return v6;
}
