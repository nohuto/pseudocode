/*
 * XREFs of FllDetachClient @ 0x1401B64D0
 * Callers:
 *     <none>
 * Callees:
 *     FllpDeleteLoopbackInterfaces @ 0x1401B682C (FllpDeleteLoopbackInterfaces.c)
 */

__int64 __fastcall FllDetachClient(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(*(_QWORD *)(v1 + 216) + 16LL) = *(_QWORD *)(a1 + 24);
  NsiDeregisterChangeNotification(&NPI_MS_NDIS_MODULEID, 7LL);
  if ( _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v1 + 216) + 32LL)) == 1 )
    return 0LL;
  FllpDeleteLoopbackInterfaces(v1, 0LL, 0LL);
  return 259LL;
}
