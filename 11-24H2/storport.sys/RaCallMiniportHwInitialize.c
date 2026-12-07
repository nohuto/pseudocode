/*
 * XREFs of RaCallMiniportHwInitialize
 * Callers:
 *     NvmeAdapterStartMiniport
 *     RaidAdapterReInitialize
 *     RaidAdapterStartMiniport
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RaCallMiniportHwInitialize(__int64 a1)
{
  return (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 232) + 8LL))(*(_QWORD *)(a1 + 240) + 16LL) == 0
       ? 0xC0000001
       : 0;
}
