/*
 * XREFs of ??R?$default_delete@VTextUIViewRegistry@KeyboardHosting@@@std@@QEBAXPEAVTextUIViewRegistry@KeyboardHosting@@@Z
 * Callers:
 *     ??1?$unique_ptr@VTextUIViewRegistry@KeyboardHosting@@U?$default_delete@VTextUIViewRegistry@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager2@@QEAAJXZ
 * Callees:
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@@2@@std@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<KeyboardHosting::TextUIViewRegistry>::operator()(__int64 a1, void *a2)
{
  if ( a2 )
  {
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>>((__int64)a2 + 8);
    operator delete(a2, (const struct std::nothrow_t *)0x28);
  }
}
