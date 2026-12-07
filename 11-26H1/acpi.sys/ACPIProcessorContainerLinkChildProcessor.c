/*
 * XREFs of ACPIProcessorContainerLinkChildProcessor
 * Callers:
 *     ACPIProcessorStartDeviceWorker
 * Callees:
 *     <none>
 */

void __fastcall ACPIProcessorContainerLinkChildProcessor(_QWORD *a1)
{
  KIRQL v2; // r9
  __int64 i; // rdx
  _QWORD *v4; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  if ( !AcpiProcessorContainerHierarchyLocked )
  {
    for ( i = a1[99]; i; i = *(_QWORD *)(i + 792) )
    {
      if ( _bittest64((const signed __int64 *)(i + 1008), 0x27u) )
      {
        v4 = *(_QWORD **)(i + 224);
        if ( *v4 != i + 216 )
        {
          __fastfail(3u);
        }
        a1[26] = v4;
        a1[25] = i + 216;
        *v4 = a1 + 25;
        *(_QWORD *)(i + 224) = a1 + 25;
        break;
      }
    }
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v2);
}
