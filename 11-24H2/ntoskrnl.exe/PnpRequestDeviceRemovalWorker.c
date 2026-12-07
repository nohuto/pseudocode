/*
 * XREFs of PnpRequestDeviceRemovalWorker
 * Callers:
 *     PnpRequestDeviceRemoval
 *     PnpRequestDeviceRemovalWorker
 * Callees:
 *     PiListEntryToDependencyEdge
 *     PipDeviceRemovalCheckDeviceNodeState
 *     PipIsDevNodeDNStarted
 *     PipSetDevNodeState
 *     PnpRequestDeviceRemovalWorker
 */

char __fastcall PnpRequestDeviceRemovalWorker(int a1, __int64 a2, char a3, int a4, char a5)
{
  __int64 v9; // rax
  int v10; // r8d
  _QWORD *i; // rdi
  __int64 v12; // rbx
  __int64 *v13; // rbx
  __int64 *v14; // rdi
  __int64 v15; // rax

  if ( a4 == 2 || a5 )
  {
    LOBYTE(v9) = PipDeviceRemovalCheckDeviceNodeState(a2, a2, a3);
  }
  else
  {
    LOBYTE(v9) = PipIsDevNodeDNStarted(a2);
  }
  if ( (_BYTE)v9 )
  {
    PipSetDevNodeState(a2, 785 - (a3 != 0));
    for ( i = *(_QWORD **)(a2 + 8); i; i = (_QWORD *)*i )
    {
      LOBYTE(v10) = 1;
      PnpRequestDeviceRemovalWorker(a1, (_DWORD)i, v10, a4, 1);
    }
    v9 = *(_QWORD *)(a2 + 32);
    if ( v9 && (v9 = *(_QWORD *)(v9 + 312), (v12 = *(_QWORD *)(v9 + 80)) != 0) )
    {
      v13 = (__int64 *)(v12 + 32);
    }
    else
    {
      v13 = &PiDependencyNodeEmptyList;
    }
    v14 = (__int64 *)*v13;
    while ( v14 != v13 )
    {
      v15 = PiListEntryToDependencyEdge((__int64)v14, 1);
      v14 = (__int64 *)*v14;
      v9 = *(_QWORD *)(*(_QWORD *)(v15 + 40) + 48LL);
      if ( v9 )
      {
        LOBYTE(v9) = PnpRequestDeviceRemovalWorker(a1, *(_QWORD *)(*(_QWORD *)(v9 + 312) + 40LL), 0, 1, 0);
      }
    }
  }
  return v9;
}
