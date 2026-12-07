/*
 * XREFs of _lambda_6e717882214a51327af6a74a5b98a7f0_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_6e717882214a51327af6a74a5b98a7f0_::_lambda_invoker_cdecl_(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 < *a2 || *a1 == *a2 && a1[1] < a2[1] )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return 1LL;
  }
}
