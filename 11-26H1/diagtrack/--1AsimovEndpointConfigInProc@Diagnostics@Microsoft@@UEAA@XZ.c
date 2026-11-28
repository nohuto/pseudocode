/*
 * XREFs of ??1AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAA@XZ @ 0x18032DD34
 * Callers:
 *     ??_GAsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18032DD70 (--_GAsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::~AsimovEndpointConfigInProc(
        Microsoft::Diagnostics::AsimovEndpointConfigInProc *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 120);
  std::wstring::_Tidy_deallocate((__int64)this + 88);
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
}
