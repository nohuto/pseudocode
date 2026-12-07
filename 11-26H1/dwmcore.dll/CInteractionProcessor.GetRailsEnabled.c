/*
 * XREFs of ?GetRailsEnabled@CInteractionProcessor@@QEAA_NW4RailsAxis@@@Z
 * Callers:
 *     ?GetProperty@CInteraction@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 *     ?SetProperty@CInteraction@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ModuleFailFastForHRESULT
 */

char __fastcall CInteractionProcessor::GetRailsEnabled(__int64 a1, int a2)
{
  char v2; // al
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 != 1 )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    v2 = *(_BYTE *)(a1 + 148) >> 5;
  }
  else
  {
    v2 = *(_BYTE *)(a1 + 148) >> 4;
  }
  return v2 & 1;
}
