/*
 * XREFs of ?CalcSrcToDestVisualTransform@CVisual@@SAJPEBVCVisualTree@@PEAV1@1PEAVCMILMatrix@@@Z
 * Callers:
 *     ?GetLightPosition@ShadowHelpers@@YAJPEBVCVisualTree@@PEBVCCompositionLight@@PEAVCVisual@@PEAUD2D_VECTOR_3F@@@Z
 *     ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 *     ?UpdateCasterEntry@CProjectedShadowScene@@AEAAJPEBVCVisualTree@@PEAUCasterEntry@1@@Z
 *     ?UpdateReceiverEntry@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAUReceiverEntry@1@@Z
 * Callees:
 *     ?CalcSrcToDestVisualTransform@CVisual@@SAJPEBVCVisualTree@@V?$span@PEAVCVisual@@$0?0@gsl@@PEAV1@V?$span@PEAVCMILMatrix@@$0?0@4@@Z
 */

__int64 __fastcall CVisual::CalcSrcToDestVisualTransform(
        const struct CVisualTree *a1,
        struct CVisual *a2,
        struct CVisual *a3,
        struct CMILMatrix *a4)
{
  unsigned __int64 v5[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v6[3]; // [rsp+30h] [rbp-18h] BYREF
  struct CVisual *v7; // [rsp+58h] [rbp+10h] BYREF
  struct CMILMatrix *v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = a4;
  v7 = a2;
  v5[1] = (unsigned __int64)&v8;
  v5[0] = 1LL;
  v6[0] = 1LL;
  v6[1] = (unsigned __int64)&v7;
  return CVisual::CalcSrcToDestVisualTransform(a1, v6, a3, v5);
}
