/*
 * XREFs of FlIfStop @ 0x14019E280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  FlStartedModules &= ~0x200uLL;
  NdisIfDeregisterProvider(FlVirtualIfSet);
  FlVirtualIfSet = 0LL;
  while ( 1 )
  {
    v0 = qword_14022F068;
    if ( qword_14022F068 == &qword_14022F068 )
      break;
    if ( *((PVOID **)qword_14022F068 + 1) != &qword_14022F068
      || (v1 = *(_QWORD *)qword_14022F068, *(PVOID *)(*(_QWORD *)qword_14022F068 + 8LL) != qword_14022F068) )
    {
      __fastfail(3u);
    }
    qword_14022F068 = *(PVOID *)qword_14022F068;
    *(_QWORD *)(v1 + 8) = &qword_14022F068;
    ExFreePoolWithTag(v0, 0);
  }
  return ExDeleteResourceLite(&Resource);
}
