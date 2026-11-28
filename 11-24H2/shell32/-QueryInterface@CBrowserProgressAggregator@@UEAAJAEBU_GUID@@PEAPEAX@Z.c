/*
 * XREFs of ?QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18018AC40
 * Callers:
 *     CBrowserProgressAggregator_CreateInstance @ 0x1801D9610 (CBrowserProgressAggregator_CreateInstance.c)
 *     ?QueryInterface@CBrowserProgressAggregator@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180446BC0 (-QueryInterface@CBrowserProgressAggregator@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrowserProgressAggregator::QueryInterface(
        CBrowserProgressAggregator *this,
        struct _GUID *a2,
        void **a3)
{
  HRESULT v6; // r9d
  __int64 v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, __int64, void **); // rcx

  v6 = QISearch(this, &stru_18060C4A8, a2, a3);
  if ( v6 < 0 && _(&IID_IMarshal, a2) )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, __int64, void **))*((_QWORD *)this + 8);
    if ( v9 )
      return (unsigned int)(**v9)(v9, v8, a3);
  }
  return (unsigned int)v6;
}
