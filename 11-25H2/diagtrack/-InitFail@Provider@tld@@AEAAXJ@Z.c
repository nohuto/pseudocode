/*
 * XREFs of ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x18018E2B8
 * Callers:
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x1800B1004 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall tld::Provider::InitFail(void **this, int a2)
{
  JsonInternal::PodVectorBase::Deallocate(this[4]);
  *((_DWORD *)this + 1) = a2;
  this[4] = &unk_1803AE510;
}
