/*
 * XREFs of ?SetProperty@?$CGaussianBlurEffectGeneratedT@VCGaussianBlurEffect@@VCFilterEffect@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStandardDeviation@?$CGaussianBlurEffectGeneratedT@VCGaussianBlurEffect@@VCFilterEffect@@@@QEAAJM@Z
 */

__int64 __fastcall CGaussianBlurEffectGeneratedT<CGaussianBlurEffect,CFilterEffect>::SetProperty(
        __int64 a1,
        int a2,
        int a3,
        float *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != 10 )
  {
    return 2147942487LL;
  }
  if ( a3 != 18 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8720LL,
      (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v5 = CGaussianBlurEffectGeneratedT<CGaussianBlurEffect,CFilterEffect>::SetStandardDeviation(a1, *a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    8721LL,
    (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
    (const char *)(unsigned int)v5);
  return v6;
}
