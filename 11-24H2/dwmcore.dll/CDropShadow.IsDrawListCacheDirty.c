/*
 * XREFs of ?IsDrawListCacheDirty@CDropShadow@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetEffectiveShadowIntermediates@CDropShadow@@AEBAPEAVShadowIntermediates@1@PEAVCVisual@@@Z
 *     ?IsDrawListCacheDirty@CContent@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 */

char __fastcall CDropShadow::IsDrawListCacheDirty(
        CDropShadow *this,
        struct CDrawListCache *a2,
        struct CDrawingContext *a3,
        const struct D2D_SIZE_F *a4)
{
  struct CVisual *CurrentVisual; // rax
  unsigned __int64 v9; // rdx

  CurrentVisual = CDrawingContext::GetCurrentVisual(a3);
  v9 = *(_QWORD *)CDropShadow::GetEffectiveShadowIntermediates(this, CurrentVisual);
  if ( v9 && v9 <= *((_QWORD *)a2 + 3) )
  {
    return CContent::IsDrawListCacheDirty(this, (unsigned __int64)a2, a3, a4);
  }
  else
  {
    return 1;
  }
}
