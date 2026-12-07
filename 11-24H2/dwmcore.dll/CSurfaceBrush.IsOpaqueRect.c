/*
 * XREFs of ?IsOpaqueRect@CSurfaceBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAUD2D_RECT_F@@@Z
 * Callers:
 *     ?IsOpaqueRect@CNineGridBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAUD2D_RECT_F@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?IsEmptyDrawing@CBrush@@UEBA_NXZ
 *     ?IsOpaque@CBitmapRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CSurfaceBrush::IsOpaqueRect(
        CBitmapRenderStrategy **this,
        const struct D2D_SIZE_F *a2,
        struct D2D_RECT_F *a3)
{
  __int64 v6; // r8
  CBitmapRenderStrategy *v7; // rcx
  char (__fastcall *v8)(CBitmapRenderStrategy *, const struct CSurfaceBrush *, __int64); // rax
  char v9; // al
  CBitmapRenderStrategy *v11; // rcx
  int v12; // ebx
  FLOAT width; // xmm0_4
  FLOAT height; // xmm1_4
  CShape *v15; // [rsp+20h] [rbp-60h] BYREF
  _OWORD v16[2]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h]
  struct CShape *v18[2]; // [rsp+50h] [rbp-30h] BYREF
  char v19; // [rsp+60h] [rbp-20h]
  __int128 v20; // [rsp+68h] [rbp-18h] BYREF

  if ( CBrush::IsEmptyDrawing((CBrush *)this) )
  {
    return 0;
  }
  v7 = this[17];
  v8 = *(char (__fastcall **)(CBitmapRenderStrategy *, const struct CSurfaceBrush *, __int64))(*(_QWORD *)v7 + 8LL);
  v9 = v8 == CBitmapRenderStrategy::IsOpaque
     ? CBitmapRenderStrategy::IsOpaque(v7, (const struct CSurfaceBrush *)this, v6)
     : ((__int64 (__fastcall *)(CBitmapRenderStrategy *, CBitmapRenderStrategy **))v8)(v7, this);
  if ( !v9 )
  {
    return 0;
  }
  v11 = this[17];
  v20 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(CBitmapRenderStrategy *, CBitmapRenderStrategy **, __int128 *))(*(_QWORD *)v11 + 24LL))(
         v11,
         this,
         &v20)
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v20 + 3) - 1.0) & _xmm) < 0.0000011920929 )
  {
    width = a2->width;
    height = a2->height;
    a3->left = 0.0;
    a3->top = 0.0;
    a3->right = width;
    a3->bottom = height;
    return 0;
  }
  v18[1] = 0LL;
  v19 = 1;
  v15 = 0LL;
  v17 = 0LL;
  v18[0] = (struct CShape *)&v15;
  memset(v16, 0, sizeof(v16));
  v12 = CSurfaceBrush::ComputeLayout((CSurfaceBrush *)this, a2, (struct CContent::LayoutData *)v16, &v18[1]);
  wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)v18);
  if ( v12 < 0
    || !CShape::IsAxisAlignedRectangle(v15)
    || (*(_OWORD *)v18 = 0LL,
        (*(int (__fastcall **)(CShape *, struct CShape **, _QWORD))(*(_QWORD *)v15 + 48LL))(v15, v18, 0LL) < 0) )
  {
    std::unique_ptr<CShape>::~unique_ptr<CShape>(&v15);
    return 0;
  }
  *a3 = *(struct D2D_RECT_F *)v18;
  std::unique_ptr<CShape>::~unique_ptr<CShape>(&v15);
  return 1;
}
