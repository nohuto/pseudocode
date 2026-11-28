/*
 * XREFs of std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0 @ 0x18009623C
 * Callers:
 *     ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x180096298 (-SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV-$basic_string@GU-$char_tra.c)
 *     ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180096400 (-ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 *     _SystemSettings::Accessibility::BrailleDriverSwitcher::SetDriver_::_1_::dtor$4 @ 0x18027C5DC (_SystemSettings--Accessibility--BrailleDriverSwitcher--SetDriver_--_1_--dtor$4.c)
 *     _SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc_::_1_::dtor$1 @ 0x18027C600 (_SystemSettings--Accessibility--BrailleDriverSwitcher--ThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _anonymous_namespace_::ThreadParams::_ThreadParams @ 0x18009626C (_anonymous_namespace_--ThreadParams--_ThreadParams.c)
 */

void __fastcall std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0(
        _QWORD *a1)
{
  void *v1; // rbx

  v1 = (void *)*a1;
  if ( *a1 )
  {
    anonymous_namespace_::ThreadParams::_ThreadParams(*a1);
    operator delete(v1);
  }
}
