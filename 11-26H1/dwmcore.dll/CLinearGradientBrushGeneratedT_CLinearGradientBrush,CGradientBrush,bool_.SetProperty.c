/*
 * XREFs of ?SetProperty@?$CLinearGradientBrushGeneratedT@VCLinearGradientBrush@@VCGradientBrush@@_N@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEndPoint@?$CLinearGradientBrushGeneratedT@VCLinearGradientBrush@@VCGradientBrush@@_N@@QEAAJUD2D_POINT_2F@@@Z
 *     ?SetStartPoint@?$CLinearGradientBrushGeneratedT@VCLinearGradientBrush@@VCGradientBrush@@_N@@QEAAJUD2D_POINT_2F@@@Z
 */

__int64 __fastcall CLinearGradientBrushGeneratedT<CLinearGradientBrush,CGradientBrush,bool>::SetProperty(
        __int64 a1,
        int a2,
        int a3,
        __int64 *a4)
{
  int v4; // edx
  __int64 v5; // rdx
  int started; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2 - 5;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return 2147942487LL;
    }
    if ( a3 != 35 )
    {
      v5 = 2994LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    started = CLinearGradientBrushGeneratedT<CLinearGradientBrush,CGradientBrush,bool>::SetEndPoint(a1, *a4);
    if ( started < 0 )
    {
      v7 = 2995LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
        (const char *)(unsigned int)started);
      return (unsigned int)started;
    }
  }
  else
  {
    if ( a3 != 35 )
    {
      v5 = 2989LL;
      goto LABEL_9;
    }
    started = CLinearGradientBrushGeneratedT<CLinearGradientBrush,CGradientBrush,bool>::SetStartPoint(a1, *a4);
    if ( started < 0 )
    {
      v7 = 2990LL;
      goto LABEL_13;
    }
  }
  return 0LL;
}
