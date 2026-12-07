/*
 * XREFs of PortpAsyncCompletion
 * Callers:
 *     <none>
 * Callees:
 *     PortpCompleteRequestIrp
 *     PortpDisableCancel
 */

__int64 __fastcall PortpAsyncCompletion(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // r8

  if ( PortpDisableCancel(a3[2]) )
  {
    PortpCompleteRequestIrp(a3[2], a3, v4);
  }
  return 3221225494LL;
}
