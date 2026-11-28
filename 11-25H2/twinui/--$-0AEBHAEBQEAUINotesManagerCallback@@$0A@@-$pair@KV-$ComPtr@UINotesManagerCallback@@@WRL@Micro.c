/*
 * XREFs of ??$?0AEBHAEBQEAUINotesManagerCallback@@$0A@@?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@QEAA@AEBHAEBQEAUINotesManagerCallback@@@Z @ 0x180274B5C
 * Callers:
 *     ??$_Emplace_reallocate@AEBHAEBQEAUINotesManagerCallback@@@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@1@QEAU21@AEBHAEBQEAUINotesManagerCallback@@@Z @ 0x180274EBC (--$_Emplace_reallocate@AEBHAEBQEAUINotesManagerCallback@@@-$vector@U-$pair@KV-$ComPtr@UINotesMan.c)
 *     _lambda_c08980453fdf8db8b180efb9baf16203_::operator() @ 0x1802758A8 (_lambda_c08980453fdf8db8b180efb9baf16203_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BAF54 (-InternalAddRef@-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_DWORD *__fastcall std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>(
        _DWORD *a1,
        _DWORD *a2,
        __int64 *a3)
{
  __int64 *v4; // rcx

  *a1 = *a2;
  v4 = (__int64 *)(a1 + 2);
  *v4 = *a3;
  Microsoft::WRL::ComPtr<INotesManagerCallback>::InternalAddRef(v4);
  return a1;
}
