/*
 * XREFs of ?IsPropertyAnimatable@CColorBrushMarshaler@DirectComposition@@UEAA_NIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPropertyAnimatable@CResourceMarshaler@DirectComposition@@UEAA_NIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall DirectComposition::CColorBrushMarshaler::IsPropertyAnimatable(__int64 a1, unsigned int a2, int a3)
{
  if ( (unsigned int)Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline()
    && (a2 == 1 || a2 == 2 || a2 - 3 <= 1) )
  {
    return a3 == 18;
  }
  else
  {
    return DirectComposition::CResourceMarshaler::IsPropertyAnimatable(a1, a2, a3);
  }
}
