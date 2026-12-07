/*
 * XREFs of ?GenerateDrawListWorker@CBrushDrawListGenerator@@CAJPEAUGenerateDrawListParameters@1@@Z
 * Callers:
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     _lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_
 *     _lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::operator()
 * Callees:
 *     ?EnumerateBrushes@CMultiPrimitiveDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?EnumerateBrushes@CPrimitiveGroupDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 *     ?IsOfType@CGeometryOnlyDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?IsOfType@CSurfaceDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?IsOfType@CVirtualSurfaceDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrushDrawListGenerator::GenerateDrawListWorker(
        struct CBrushDrawListGenerator::GenerateDrawListParameters *a1)
{
  unsigned int i; // edi
  __int64 v3; // rcx
  bool (__fastcall *v4)(__int64, int); // rax
  bool v5; // al
  signed __int32 DrawListPrimitive; // eax
  unsigned __int32 v7; // ebx
  int v9; // ebp
  char *v10; // r14
  CMultiPrimitiveDrawListBrush *v11; // rsi
  __int64 (__fastcall *v12)(CNineGridDrawListBrush *, const struct CDrawingContext *, int (*)(const struct CDrawListBrush *, void *), void *); // r10
  const struct CDrawingContext *v13; // rdx
  signed __int32 v14; // eax
  unsigned __int32 v15; // edi

  for ( i = *((_DWORD *)a1 + 46); i < *((_DWORD *)a1 + 44); ++i )
  {
    v3 = *((_QWORD *)a1 + i + 17);
    if ( v3 )
    {
      v4 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v3 + 8LL);
      if ( (char *)v4 == (char *)&CMultiPrimitiveDrawListBrush::IsOfType )
      {
        v5 = CVirtualSurfaceDrawListBrush::IsOfType(v3, 3);
      }
      else if ( v4 == CGeometryOnlyDrawListBrush::IsOfType )
      {
        v5 = CGeometryOnlyDrawListBrush::IsOfType(v3, 3);
      }
      else
      {
        v5 = v4 == CSurfaceDrawListBrush::IsOfType ? CSurfaceDrawListBrush::IsOfType(v3, 3) : v4(v3, 3);
      }
      if ( v5 )
      {
        break;
      }
    }
  }
  if ( i == *((_DWORD *)a1 + 44) )
  {
    DrawListPrimitive = CBrushDrawListGenerator::GenerateDrawListPrimitive(*(CBrushDrawListGenerator **)a1, a1);
    v7 = DrawListPrimitive;
    if ( DrawListPrimitive >= 0 )
    {
      return 0LL;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawListPrimitive, 0x166u, 0LL);
    return v7;
  }
  else
  {
    v9 = *((_DWORD *)a1 + 46);
    v10 = (char *)a1 + 8 * i;
    v11 = (CMultiPrimitiveDrawListBrush *)*((_QWORD *)v10 + 17);
    *((_DWORD *)a1 + 46) = i;
    v12 = *(__int64 (__fastcall **)(CNineGridDrawListBrush *, const struct CDrawingContext *, int (*)(const struct CDrawListBrush *, void *), void *))(*(_QWORD *)v11 + 32LL);
    v13 = **(const struct CDrawingContext ***)a1;
    if ( (char *)v12 == (char *)CMultiPrimitiveDrawListBrush::EnumerateBrushes )
    {
      v14 = CMultiPrimitiveDrawListBrush::EnumerateBrushes(
              v11,
              v13,
              (int (*)(const struct CDrawListBrush *, void *))lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_,
              (__int64)a1);
    }
    else if ( v12 == CPrimitiveGroupDrawListBrush::EnumerateBrushes )
    {
      v14 = CPrimitiveGroupDrawListBrush::EnumerateBrushes(
              v11,
              v13,
              (int (*)(const struct CDrawListBrush *, void *))lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_,
              a1);
    }
    else if ( v12 == CNineGridDrawListBrush::EnumerateBrushes )
    {
      v14 = CNineGridDrawListBrush::EnumerateBrushes(
              v11,
              v13,
              (int (*)(const struct CDrawListBrush *, void *))lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_,
              a1);
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(CMultiPrimitiveDrawListBrush *, const struct CDrawingContext *, __int64 (__fastcall *)(const struct CDrawListBrush *, unsigned int *), struct CBrushDrawListGenerator::GenerateDrawListParameters *))(*(_QWORD *)v11 + 32LL))(
              v11,
              v13,
              lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_,
              a1);
    }
    *((_QWORD *)v10 + 17) = v11;
    v15 = v14;
    *((_DWORD *)a1 + 46) = v9;
    if ( v14 >= 0 )
    {
      return 0LL;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x1A6u, 0LL);
    return v15;
  }
}
