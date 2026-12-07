/*
 * XREFs of CClassFactory_LockServer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CClassFactory_LockServer(__int64 a1, int a2)
{
  int *v2; // r8
  int v3; // eax
  int v4; // eax

  v2 = *(int **)(a1 + 24);
  if ( v2 )
  {
    v3 = *v2;
    if ( a2 )
    {
      v4 = v3 + 1;
    }
    else
    {
      v4 = v3 - 1;
    }
    *v2 = v4;
  }
  return 0LL;
}
