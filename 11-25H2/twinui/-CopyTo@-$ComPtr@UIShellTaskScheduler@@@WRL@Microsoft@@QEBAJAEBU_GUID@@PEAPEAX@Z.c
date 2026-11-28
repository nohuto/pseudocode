/*
 * XREFs of ?CopyTo@?$ComPtr@UIShellTaskScheduler@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18008A6C8
 * Callers:
 *     ?_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802DA43C (-_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellTaskScheduler>::CopyTo(_QWORD *a1)
{
  return (**(__int64 (__fastcall ***)(_QWORD))*a1)(*a1);
}
