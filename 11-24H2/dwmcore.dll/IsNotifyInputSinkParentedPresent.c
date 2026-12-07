/*
 * XREFs of IsNotifyInputSinkParentedPresent
 * Callers:
 *     ??$WalkSubtree@VCInputSinkContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCInputSinkContext@@W4WalkReason@@@Z
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsNotifyInputSinkParentedPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18044CFD0 == 1 )
  {
    return 1;
  }
  if ( dword_18044CFD0 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&Namespace, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18044CFD0 = 2 - (Present != 0);
  return result;
}
