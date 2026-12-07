/*
 * XREFs of FlRdmaNsiGetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     FlRdmaIsGlobalNDKDisabled
 */

__int64 __fastcall FlRdmaNsiGetAllGlobalParameters(__int64 a1)
{
  bool *v1; // rbx

  if ( *(_DWORD *)(a1 + 32) )
  {
    return 3221225485LL;
  }
  v1 = *(bool **)(a1 + 40);
  if ( !v1 )
  {
    return 3221225485LL;
  }
  *v1 = !FlRdmaIsGlobalNDKDisabled();
  return 0LL;
}
