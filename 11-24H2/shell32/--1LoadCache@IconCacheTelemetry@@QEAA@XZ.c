/*
 * XREFs of ??1LoadCache@IconCacheTelemetry@@QEAA@XZ @ 0x180076B14
 * Callers:
 *     IconCacheRestore @ 0x1801E8B04 (IconCacheRestore.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180076B6C (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall IconCacheTelemetry::LoadCache::~LoadCache(IconCacheTelemetry::LoadCache *this)
{
  *(_QWORD *)this = &IconCacheTelemetry::LoadCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
