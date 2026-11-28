/*
 * XREFs of ??1ProxySourceMutable@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023FF04
 * Callers:
 *     ??_GProxySourceMutable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023FFB0 (--_GProxySourceMutable@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProxySourceMutable::~ProxySourceMutable(
        Microsoft::Diagnostics::ProxySourceMutable *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 88);
  *(_QWORD *)this = &Microsoft::Diagnostics::IProxySource::`vftable';
}
