/*
 * XREFs of ?ValidateMockDriverState@MOCKDRIVERSTATE@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 * Callers:
 *     ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 *     DXGADAPTER_ValidateMockDriverState
 * Callees:
 *     ?ValidateFbrHelper@MOCKDRIVERSTATE@@AEAAXPEBU_MOCKDRIVERSTATE_VALIDATE_FBR@@@Z
 *     ?ValidatePlaneHelper@MOCKDRIVERSTATE@@AEAAXPEBU_MOCKDRIVERSTATE_VALIDATE_PLANE@@@Z
 */

void __fastcall MOCKDRIVERSTATE::ValidateMockDriverState(
        MOCKDRIVERSTATE *a1,
        int a2,
        const struct _MOCKDRIVERSTATE_VALIDATE_FBR *a3)
{
  if ( *((_BYTE *)a1 + 32) )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        MOCKDRIVERSTATE::ValidateFbrHelper(a1, a3);
      }
    }
    else
    {
      MOCKDRIVERSTATE::ValidatePlaneHelper((struct _MOCKDRIVERSTATE_PLANE **)a1, a3);
    }
  }
}
