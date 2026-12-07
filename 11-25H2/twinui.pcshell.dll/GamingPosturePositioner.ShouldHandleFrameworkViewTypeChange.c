/*
 * XREFs of ?ShouldHandleFrameworkViewTypeChange@GamingPosturePositioner@@UEAAHPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GamingPosturePositioner::ShouldHandleFrameworkViewTypeChange(__int64 a1, __int64 a2, int a3)
{
  if ( !*(_BYTE *)(a1 + 776) )
  {
    return 0LL;
  }
  return !a3 || a3 == 6;
}
