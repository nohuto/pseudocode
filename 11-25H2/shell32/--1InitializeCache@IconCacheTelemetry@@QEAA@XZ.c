/*
 * XREFs of ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x180227A2C
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x1800D9A7C (-Initialize@CIconCache@@QEAAJXZ.c)
 *     _CIconCache::Initialize_::_1_::dtor$0 @ 0x18060011D (_CIconCache--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800DB6E4 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall IconCacheTelemetry::InitializeCache::~InitializeCache(IconCacheTelemetry::InitializeCache *this)
{
  *(_QWORD *)this = &IconCacheTelemetry::InitializeCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
