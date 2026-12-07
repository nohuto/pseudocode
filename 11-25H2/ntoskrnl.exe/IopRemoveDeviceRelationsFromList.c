/*
 * XREFs of IopRemoveDeviceRelationsFromList
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     PipDeviceObjectListRemove
 */

__int64 __fastcall IopRemoveDeviceRelationsFromList(unsigned int **a1)
{
  unsigned int v1; // esi
  signed int v3; // ebx
  __int64 v4; // rdi
  unsigned int *v5; // rcx

  v1 = 0;
  v3 = **a1 - 1;
  if ( v3 >= 0 )
  {
    v4 = 6LL * v3;
    do
    {
      v5 = *a1;
      if ( *a1 && v3 < *v5 )
      {
        v1 = v5[v4 + 6];
      }
      if ( !v1 )
      {
        PipDeviceObjectListRemove(v5, v3);
      }
      v4 -= 6LL;
      --v3;
    }
    while ( v3 >= 0 );
  }
  return 0LL;
}
