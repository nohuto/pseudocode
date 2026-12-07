/*
 * XREFs of IppPersistentRoutesWorker
 * Callers:
 *     <none>
 * Callees:
 *     IppAddOrDeletePersistentRoutes
 *     IppDereferenceLocalAddress
 */

void __fastcall IppPersistentRoutesWorker(_QWORD *P)
{
  __int64 v1; // rax
  __int64 v3; // rbx

  v1 = P[2];
  v3 = *(_QWORD *)v1;
  IppAddOrDeletePersistentRoutes(
    *(_QWORD *)(**(_QWORD **)(*(_QWORD *)v1 + 8LL) + 40LL),
    *(_QWORD *)v1,
    ***(_DWORD ***)(*(_QWORD *)v1 + 8LL),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 8LL) + 8LL),
    *(_DWORD *)(v1 + 8));
  IppDereferenceLocalAddress(v3);
  ExFreePoolWithTag(P, 'gnpI');
}
