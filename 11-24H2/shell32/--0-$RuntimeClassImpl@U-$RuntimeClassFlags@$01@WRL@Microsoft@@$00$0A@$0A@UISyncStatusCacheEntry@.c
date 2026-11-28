/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180218BEC
 * Callers:
 *     ??0CCacheEntry@SyncStatus@Shell@Windows@@QEAA@XZ @ 0x180218B68 (--0CCacheEntry@SyncStatus@Shell@Windows@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180218C0C (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UISyncStatusCacheEntry@@@Detai.c)
 */

__int64 Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>()
{
  __int64 v0; // rcx
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISyncStatusCacheEntry>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISyncStatusCacheEntry>();
  result = v0;
  *(_DWORD *)(v0 + 12) = 1;
  return result;
}
