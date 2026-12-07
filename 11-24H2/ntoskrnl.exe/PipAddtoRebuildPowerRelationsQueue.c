/*
 * XREFs of PipAddtoRebuildPowerRelationsQueue
 * Callers:
 *     IoResolveDependency
 *     PipAddDependencyEdgeBetweenNodes
 *     PipAddDependentsToRebuildPowerRelationsQueue
 *     PnpNewDeviceNodeDependencyCheck
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PipIsDeviceReadyForPowerRelations
 */

char __fastcall PipAddtoRebuildPowerRelationsQueue(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rdi
  void *v4; // rcx
  _QWORD *v5; // rbx

  LOBYTE(v1) = PipIsDeviceReadyForPowerRelations(a1);
  if ( (_BYTE)v1 )
  {
    if ( v2 )
    {
      v1 = *(_QWORD **)(v2 + 312);
      v3 = v1[10];
      if ( v3 )
      {
        v4 = *(void **)(v3 + 48);
        if ( v4 )
        {
          v5 = (_QWORD *)(v3 + 72);
          if ( (_QWORD *)*v5 == v5 )
          {
            ObfReferenceObjectWithTag(v4, 'DpnP');
            ++*(_DWORD *)(v3 + 88);
            v1 = (_QWORD *)qword_140F8D2A8;
            if ( *(__int64 **)qword_140F8D2A8 != &PiRebuildPowerRelationsQueue )
            {
              __fastfail(3u);
            }
            *v5 = &PiRebuildPowerRelationsQueue;
            *(_QWORD *)(v3 + 80) = v1;
            *v1 = v5;
            qword_140F8D2A8 = v3 + 72;
          }
        }
      }
    }
  }
  return (char)v1;
}
