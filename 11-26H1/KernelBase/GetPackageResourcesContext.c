/*
 * XREFs of GetPackageResourcesContext @ 0x180157C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageResourcesContext(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rcx

  if ( !a1 || !a4 )
    return 87LL;
  if ( a2 >= *(_DWORD *)(a1 + 132) )
    return 1168LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * a2);
  if ( !v4 )
    return 1168LL;
  *a4 = v4;
  return 0LL;
}
