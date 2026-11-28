/*
 * XREFs of FlIfStop @ 0x14019E0D0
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
    v0 = qword_14022EF68;
    if ( qword_14022EF68 == &qword_14022EF68 )
      break;
    if ( *((PVOID **)qword_14022EF68 + 1) != &qword_14022EF68
      || (v1 = *(_QWORD *)qword_14022EF68, *(PVOID *)(*(_QWORD *)qword_14022EF68 + 8LL) != qword_14022EF68) )
    {
      __fastfail(3u);
    }
    qword_14022EF68 = *(PVOID *)qword_14022EF68;
    *(_QWORD *)(v1 + 8) = &qword_14022EF68;
    ExFreePoolWithTag(v0, 0);
  }
  return ExDeleteResourceLite(&Resource);
}
