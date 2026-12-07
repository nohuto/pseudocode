/*
 * XREFs of ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z
 * Callers:
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ
 * Callees:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z
 */

void **__fastcall CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(void ***a1)
{
  void **v2; // rcx
  void **result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = DirectUI::SimpleTimer::`scalar deleting destructor'(v2);
    *a1 = 0LL;
  }
  return result;
}
