/*
 * XREFs of ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ @ 0x180259240
 * Callers:
 *     ??0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180258E74 (--0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$5 @ 0x1802E139A (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolList--_ea_1802E139A.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<CBacklightController>::~unique_ptr<CBacklightController>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
