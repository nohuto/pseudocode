/*
 * XREFs of ?DisconnectCallbackThunk@ServiceModuleBase@Internal@Windows@@SAJPEAUtagComCallData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::ServiceModuleBase::DisconnectCallbackThunk(struct tagComCallData *a1)
{
  return (*(__int64 (__fastcall **)(struct tagComCallData *))(*(_QWORD *)&a1->dwDispid + 8LL))(a1);
}
