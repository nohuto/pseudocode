/*
 * XREFs of std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0
 * Callers:
 *     ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z
 *     ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z
 *     _SystemSettings::Accessibility::BrailleDriverSwitcher::SetDriver_::_1_::dtor$4
 *     _SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc_::_1_::dtor$1
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _anonymous_namespace_::ThreadParams::_ThreadParams
 */

void __fastcall std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0(
        __int64 *a1)
{
  void *v1; // rbx

  v1 = (void *)*a1;
  if ( *a1 )
  {
    anonymous_namespace_::ThreadParams::_ThreadParams(*a1);
    operator delete(v1);
  }
}
