/*
 * XREFs of ??1LoadCache@IconCacheTelemetry@@QEAA@XZ
 * Callers:
 *     IconCacheRestore
 * Callees:
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall IconCacheTelemetry::LoadCache::~LoadCache(IconCacheTelemetry::LoadCache *this)
{
  *(_QWORD *)this = &IconCacheTelemetry::LoadCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
