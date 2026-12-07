/*
 * XREFs of ?IsDrawListCacheDirty@CDropShadow@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetEffectiveShadowIntermediates@CDropShadow@@AEBAPEAVShadowIntermediates@1@PEAVCVisual@@@Z
 *     ?IsDirty@CDrawListCache@@QEBA_NPEBVCDrawingContext@@@Z
 */

char __fastcall CDropShadow::IsDrawListCacheDirty(
        CDropShadow *this,
        struct CDrawListCache *a2,
        struct CDrawingContext *a3,
        const struct D2D_SIZE_F *a4)
{
  struct CVisual *CurrentVisual; // rax
  CDropShadow *v7; // r9
  unsigned __int64 v8; // rcx

  CurrentVisual = CDrawingContext::GetCurrentVisual(a3);
  v8 = *(_QWORD *)CDropShadow::GetEffectiveShadowIntermediates(v7, CurrentVisual);
  if ( v8 && v8 <= *((_QWORD *)a2 + 3) )
  {
    return CDrawListCache::IsDirty(a2, a3);
  }
  else
  {
    return 1;
  }
}
