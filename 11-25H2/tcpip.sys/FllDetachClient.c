/*
 * XREFs of FllDetachClient
 * Callers:
 *     <none>
 * Callees:
 *     FllpDeleteLoopbackInterfaces
 */

__int64 __fastcall FllDetachClient(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(*(_QWORD *)(v1 + 216) + 16LL) = *(_QWORD *)(a1 + 24);
  NsiDeregisterChangeNotification((__int64)&NPI_MS_NDIS_MODULEID, 7LL);
  if ( _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v1 + 216) + 32LL)) == 1 )
  {
    return 0LL;
  }
  FllpDeleteLoopbackInterfaces(v1, 0LL, 0);
  return 259LL;
}
