/*
 * XREFs of ?reset@?$unique_ptr@VCShaderCache@@U?$default_delete@VCShaderCache@@@std@@@std@@QEAAXPEAVCShaderCache@@@Z
 * Callers:
 *     ?AddApproxBlurBrush@CProjectedShadowApproxBlurGraphBuilder@@AEAAJPEAVCBrush@@0PEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?GetShaderCache@CCustomKernelEffect@@QEBAPEAVCShaderCache@@XZ
 *     ?GetShaderCache@CRadialGradientEffect@@QEBAPEAVCShaderCache@@XZ
 *     ?SetStateOnDevice@CProjectedShadowRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??_GCShaderCache@@QEAAPEAXI@Z
 */

CShaderCache *__fastcall std::unique_ptr<CShaderCache>::reset(CShaderCache **a1, CShaderCache *a2)
{
  CShaderCache *result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
  {
    return CShaderCache::`scalar deleting destructor'(result);
  }
  return result;
}
