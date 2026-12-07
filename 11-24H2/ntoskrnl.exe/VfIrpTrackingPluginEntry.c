/*
 * XREFs of VfIrpTrackingPluginEntry
 * Callers:
 *     <none>
 * Callees:
 *     DifRegisterPlugin
 *     VfDdiInit
 *     VfIrpLogInit
 *     VfIsRuleClassEnabled
 */

__int64 VfIrpTrackingPluginEntry()
{
  unsigned int v0; // ebx
  __int64 result; // rax

  v0 = 0;
  if ( !VfIsRuleClassEnabled(4u) )
  {
    return 3221225659LL;
  }
  if ( !VfIrpTrackingInitialized )
  {
    result = DifRegisterPlugin(0LL, 0, 0xAu, 0LL);
    v0 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    VfIrpLogInit();
    VfDdiInit();
  }
  VfIrpTrackingInitialized = 1;
  return v0;
}
