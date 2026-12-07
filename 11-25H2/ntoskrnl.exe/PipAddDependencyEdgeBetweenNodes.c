/*
 * XREFs of PipAddDependencyEdgeBetweenNodes
 * Callers:
 *     IoDuplicateDependency
 *     PipSetDependency
 * Callees:
 *     PipAddRequestToEdge
 *     PipAddtoRebuildPowerRelationsQueue
 *     PipCheckValidNewDependencyEdge
 *     PipCreateNewDependencyEdge
 */

__int64 __fastcall PipAddDependencyEdgeBetweenNodes(__int64 a1, __int64 a2, PCUNICODE_STRING *a3)
{
  _QWORD *v5; // rdx
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r11
  _QWORD *NewDependencyEdge; // rax

  v5 = (_QWORD *)(a1 + 16);
  v7 = *(_QWORD **)(a1 + 16);
  v8 = 0;
  while ( v7 != v5 )
  {
    v9 = (__int64)v7;
    v7 = (_QWORD *)*v7;
    if ( *(_QWORD *)(v9 + 32) == a2 )
    {
      PipAddRequestToEdge(v9, a3);
      return v8;
    }
  }
  if ( PipCheckValidNewDependencyEdge(a1, a2) )
  {
    NewDependencyEdge = PipCreateNewDependencyEdge(a1, v10, a3);
    if ( NewDependencyEdge )
    {
      if ( *(_QWORD *)(NewDependencyEdge[4] + 48LL) )
      {
        PipAddtoRebuildPowerRelationsQueue(*(_QWORD *)(NewDependencyEdge[5] + 48LL));
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v8;
}
