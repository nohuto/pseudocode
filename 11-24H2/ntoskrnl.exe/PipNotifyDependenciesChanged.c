/*
 * XREFs of PipNotifyDependenciesChanged
 * Callers:
 *     PipCreateNewDependencyEdge
 *     PipFreeDependencyEdge
 *     PipMergeDependencyEdgeList
 *     PnpNewDeviceNodeDependencyCheck
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 */

void __fastcall PipNotifyDependenciesChanged(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  unsigned __int16 *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int16 *v8; // rdx

  if ( a2 )
  {
    v3 = *(_QWORD *)(a2 + 48);
    if ( v3 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL);
      if ( v4 )
      {
        v5 = *(unsigned __int16 **)(v4 + 48);
        if ( v5 )
        {
          PnpRaiseNtPlugPlayDevicePropertyChangeEvent(a1, v5, 25);
        }
      }
    }
  }
  if ( a1 )
  {
    v6 = *(_QWORD *)(a1 + 48);
    if ( v6 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL);
      if ( v7 )
      {
        v8 = *(unsigned __int16 **)(v7 + 48);
        if ( v8 )
        {
          PnpRaiseNtPlugPlayDevicePropertyChangeEvent(a1, v8, 24);
        }
      }
    }
  }
}
