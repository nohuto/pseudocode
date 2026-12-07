/*
 * XREFs of IoTestDependency
 * Callers:
 *     <none>
 * Callees:
 *     PipFindDependencyNodePath
 */

__int64 __fastcall IoTestDependency(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdx

  v4 = 0;
  if ( a1 && a2 && a1 != a2 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 80LL);
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL);
    if ( v5 && v6 )
    {
      PipFindDependencyNodePath(v5, v6, a3, a4);
    }
    else
    {
      *a3 = 0;
      *a4 = 0;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
