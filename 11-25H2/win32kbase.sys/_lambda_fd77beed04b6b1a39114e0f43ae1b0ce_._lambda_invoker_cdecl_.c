/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_fd77beed04b6b1a39114e0f43ae1b0ce_@@CA@PEAVCMonitorTopology@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall _lambda_fd77beed04b6b1a39114e0f43ae1b0ce_::_lambda_invoker_cdecl_(struct CMonitorTopology *a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1 )
  {
    GreDeleteFastMutex((char *)a1);
  }
}
