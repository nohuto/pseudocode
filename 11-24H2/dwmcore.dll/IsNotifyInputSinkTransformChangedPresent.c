/*
 * XREFs of IsNotifyInputSinkTransformChangedPresent
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsNotifyInputSinkTransformChangedPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18044CFD4 == 1 )
  {
    return 1;
  }
  if ( dword_18044CFD4 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180334788, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18044CFD4 = 2 - (Present != 0);
  return result;
}
