/*
 * XREFs of UcxEndpointStateEntryFunc_DisablingStaticStreams @ 0x140020190
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_DisablingStaticStreams(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8

  v1 = *(_QWORD *)(a1 + 80);
  v2 = *(_QWORD *)(a1 + 712);
  *(_QWORD *)(a1 + 712) = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 160))(*(_QWORD *)(a1 + 8), *(_QWORD *)(v1 + 8), v2);
  return 0LL;
}
