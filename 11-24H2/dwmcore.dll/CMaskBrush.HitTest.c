/*
 * XREFs of ?HitTest@CMaskBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 * Callers:
 *     ?HitTestContent@CVisual@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTestContent@CWindowNode@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 * Callees:
 *     ?HitTest@CNineGridBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTest@CSurfaceBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMaskBrush::HitTest(
        CMaskBrush *this,
        struct D2D_SIZE_F *a2,
        const struct D2D_POINT_2F *a3,
        bool *a4)
{
  unsigned __int32 v4; // ebx
  __int64 v7; // rcx
  signed __int32 v10; // eax
  CNineGridBrush *v11; // rcx
  __int64 (__fastcall *v12)(CNineGridBrush *, struct D2D_SIZE_F *, const struct D2D_POINT_2F *, bool *); // rax
  signed __int32 v13; // eax

  v4 = 0;
  *a4 = 0;
  v7 = *((_QWORD *)this + 15);
  if ( v7 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 208LL))(v7);
    v4 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xD6u, 0LL);
    }
    else if ( *((_QWORD *)this + 14) && *a4 )
    {
      *a4 = 0;
      v11 = (CNineGridBrush *)*((_QWORD *)this + 14);
      v12 = *(__int64 (__fastcall **)(CNineGridBrush *, struct D2D_SIZE_F *, const struct D2D_POINT_2F *, bool *))(*(_QWORD *)v11 + 208LL);
      if ( v12 == CNineGridBrush::HitTest )
      {
        v13 = CNineGridBrush::HitTest(v11, a2, a3, a4);
      }
      else if ( (char *)v12 == (char *)CSurfaceBrush::HitTest )
      {
        v13 = CSurfaceBrush::HitTest(v11, a2, a3, a4);
      }
      else
      {
        v13 = v12(v11, a2, a3, a4);
      }
      v4 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0xDCu, 0LL);
      }
    }
  }
  return v4;
}
