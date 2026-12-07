/*
 * XREFs of ?ScrollAxisToString@@YAPEBGW4ScrollAxis@@@Z
 * Callers:
 *     ?AdvanceInertiaToTime@CMotion@@UEAAMPEAVCExpressionValueStack@@_KMMM@Z
 *     ?AdvanceInertiaToTimeInertiaModifier@CMotion@@AEAAMPEAVCExpressionValueStack@@_K@Z
 *     ?CalculateInertiaValueWorker@CInteractionTrackerPositionAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 *     ?StartInContact@CMotion@@IEAAX_N@Z
 *     ?StartInertia@CMotion@@IEAAXMM_N0@Z
 *     ?UpdateValueWithChaining@CScrollAnimation@@IEAAMMMW4Boundary@@@Z
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall ScrollAxisToString(int a1)
{
  int v1; // ecx

  if ( !a1 )
  {
    return L"X";
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return L"Y";
  }
  if ( v1 == 1 )
  {
    return L"Scale";
  }
  return L"Unsupported Axis";
}
