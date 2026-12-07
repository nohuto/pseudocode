/*
 * XREFs of PipSetDependency
 * Callers:
 *     IoReserveDependency
 *     IoSetDependency
 *     PipConvertResolutionsToReservations
 * Callees:
 *     PipAddDependencyEdgeBetweenNodes
 *     PipCreateDependencyNode
 *     PipDereferenceDependencyNode
 *     PipQueryBindingResolution
 */

__int64 __fastcall PipSetDependency(__int64 a1, PCUNICODE_STRING *a2)
{
  __int64 *BindingResolution; // rax
  __int64 DependencyNode; // rsi
  unsigned int v6; // edi
  __int64 *v7; // rax
  __int64 v8; // rbx

  BindingResolution = PipQueryBindingResolution(a1);
  DependencyNode = (__int64)BindingResolution;
  if ( BindingResolution )
  {
    ++*((_DWORD *)BindingResolution + 22);
  }
  else
  {
    DependencyNode = PipCreateDependencyNode(a1);
    if ( !DependencyNode )
    {
      return (unsigned int)-1073741670;
    }
  }
  v7 = PipQueryBindingResolution((__int64)a2);
  v8 = (__int64)v7;
  if ( v7 )
  {
    ++*((_DWORD *)v7 + 22);
  }
  else
  {
    v8 = PipCreateDependencyNode((__int64)a2);
    if ( !v8 )
    {
      v6 = -1073741670;
      goto LABEL_10;
    }
  }
  v6 = PipAddDependencyEdgeBetweenNodes(DependencyNode, v8, a2);
LABEL_10:
  PipDereferenceDependencyNode(DependencyNode);
  if ( v8 )
  {
    PipDereferenceDependencyNode(v8);
  }
  return v6;
}
