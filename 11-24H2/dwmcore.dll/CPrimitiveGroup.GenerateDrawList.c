/*
 * XREFs of ?GenerateDrawList@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?ClearPrimitiveContent@CPrimitiveGroup@@AEAAXXZ
 *     ?EnsureDrawListGenerator@CPrimitiveGroup@@AEAAJXZ
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPrimitiveGroup::GenerateDrawList(
        CPrimitiveGroupDrawListGenerator **this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  DWORD v7; // ebx
  signed __int32 DrawList; // eax

  if ( this[59] )
  {
    v7 = CPrimitiveGroup::EnsureDrawListGenerator((CPrimitiveGroup *)this);
    if ( (v7 & 0x80000000) != 0 )
    {
      CPrimitiveGroup::ClearPrimitiveContent((CPrimitiveGroup *)this);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x87u, 0LL);
      return v7;
    }
    DrawList = CPrimitiveGroupDrawListGenerator::GenerateDrawList(this[16], a2, a4);
    v7 = DrawList;
    if ( DrawList < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0x8Au, 0LL);
      return v7;
    }
  }
  return 0;
}
