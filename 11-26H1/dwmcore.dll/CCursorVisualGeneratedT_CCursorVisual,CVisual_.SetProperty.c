/*
 * XREFs of ?SetProperty@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIsHardwareCursorEnabled@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJ_N@Z
 *     ?SetIsSynchronized@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJ_N@Z
 *     ?SetProperty@CVisual@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 */

__int64 __fastcall CCursorVisualGeneratedT<CCursorVisual,CVisual>::SetProperty(
        CVisual **a1,
        unsigned int a2,
        int a3,
        char *a4)
{
  __int64 v5; // rdx
  int IsHardwareCursorEnabled; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 53 )
  {
    if ( a3 != 17 )
    {
      v5 = 16608LL;
      goto LABEL_10;
    }
    IsHardwareCursorEnabled = CCursorVisualGeneratedT<CCursorVisual,CVisual>::SetIsHardwareCursorEnabled(
                                (__int64)a1,
                                *a4);
    if ( IsHardwareCursorEnabled < 0 )
    {
      v5 = 16609LL;
      goto LABEL_11;
    }
  }
  else
  {
    if ( a2 != 54 )
    {
      return CVisual::SetProperty(a1, a2, a3, (unsigned int *)a4);
    }
    if ( a3 != 17 )
    {
      v5 = 16613LL;
LABEL_10:
      IsHardwareCursorEnabled = -2147024809;
      goto LABEL_11;
    }
    IsHardwareCursorEnabled = CCursorVisualGeneratedT<CCursorVisual,CVisual>::SetIsSynchronized((__int64)a1, *a4);
    if ( IsHardwareCursorEnabled < 0 )
    {
      v5 = 16614LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
        (const char *)(unsigned int)IsHardwareCursorEnabled);
      return (unsigned int)IsHardwareCursorEnabled;
    }
  }
  return 0LL;
}
