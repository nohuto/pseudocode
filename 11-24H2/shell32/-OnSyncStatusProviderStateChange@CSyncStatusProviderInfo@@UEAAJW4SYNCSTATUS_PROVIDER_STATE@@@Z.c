/*
 * XREFs of ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18058CF20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0jq_EventWriteTransfer @ 0x18058B0BC (McTemplateU0jq_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::OnSyncStatusProviderStateChange(__int64 a1, int a2)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0jq_EventWriteTransfer(a1, &Shell32_SyncIntegration_SyncStatusProvider_StateChange, a1 + 48, a2);
  if ( a2 > 4 )
    return 2147942487LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 1640));
  *(_DWORD *)(a1 + 1624) = a2;
  if ( a1 != -1640 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 1640));
  if ( a2 == 4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 72LL))(a1 - 8);
  return 0LL;
}
