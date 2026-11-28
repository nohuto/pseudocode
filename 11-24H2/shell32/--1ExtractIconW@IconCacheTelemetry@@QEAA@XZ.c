/*
 * XREFs of ??1ExtractIconW@IconCacheTelemetry@@QEAA@XZ @ 0x180076B40
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800BCBD4 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     _CIconCache::ExtractIconW_::_1_::dtor$0 @ 0x1805E919A (_CIconCache--ExtractIconW_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180076B6C (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall IconCacheTelemetry::ExtractIconW::~ExtractIconW(IconCacheTelemetry::ExtractIconW *this)
{
  *(_QWORD *)this = &IconCacheTelemetry::ExtractIconW::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
