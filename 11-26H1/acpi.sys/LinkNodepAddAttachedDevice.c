/*
 * XREFs of LinkNodepAddAttachedDevice
 * Callers:
 *     LinkNodeCrackPrt
 * Callees:
 *     <none>
 */

__int64 __fastcall LinkNodepAddAttachedDevice(__int64 a1, __int64 **a2)
{
  __int64 *v2; // r8
  __int64 *i; // rdx
  __int64 *v6; // rcx
  __int64 *v7; // rcx
  __int64 *v8; // rcx
  __int64 *v9; // rcx
  int v10; // ecx
  int v11; // ecx
  __int64 **v12; // rcx

  v2 = (__int64 *)(a1 + 72);
  for ( i = *(__int64 **)(a1 + 72); v2 != i; i = (__int64 *)*i )
  {
    v6 = (__int64 *)i[6];
    if ( !v6 || v6 != a2[6] )
    {
      v7 = (__int64 *)i[2];
      if ( !v7 || v7 != a2[2] )
      {
        continue;
      }
    }
    v8 = a2[6];
    if ( v8 )
    {
      i[6] = (__int64)v8;
    }
    v9 = a2[2];
    if ( v9 )
    {
      i[2] = (__int64)v9;
    }
    v10 = *((_DWORD *)a2 + 9);
    if ( v10 )
    {
      *((_DWORD *)i + 9) = v10;
    }
    v11 = *((_DWORD *)a2 + 10);
    if ( v11 )
    {
      *((_DWORD *)i + 10) = v11;
    }
    ExFreePoolWithTag(a2, 0);
    return 0LL;
  }
  v12 = *(__int64 ***)(a1 + 80);
  if ( *v12 != v2 )
  {
    __fastfail(3u);
  }
  *a2 = v2;
  a2[1] = (__int64 *)v12;
  *v12 = (__int64 *)a2;
  *(_QWORD *)(a1 + 80) = a2;
  return 0LL;
}
