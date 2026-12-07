/*
 * XREFs of RaCallMiniportBuildIo
 * Callers:
 *     NvmeAdapterPostScatterGatherExecute
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RaCallMiniportBuildIo(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64); // rax

  v1 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 232) + 128LL);
  if ( v1 )
  {
    return v1(*(_QWORD *)(a1 + 240) + 16LL);
  }
  else
  {
    return 1LL;
  }
}
