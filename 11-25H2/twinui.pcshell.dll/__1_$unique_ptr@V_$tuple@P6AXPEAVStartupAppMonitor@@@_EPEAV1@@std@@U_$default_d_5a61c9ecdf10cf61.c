/*
 * XREFs of ??1?$unique_ptr@V?$tuple@P6AXPEAVStartupAppMonitor@@@_EPEAV1@@std@@U?$default_delete@V?$tuple@P6AXPEAVStartupAppMonitor@@@_EPEAV1@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     ??$_Invoke@V?$tuple@P6AXPEAVStartupAppMonitor@@@_EPEAV1@@std@@$0A@$00@thread@std@@CAIPEAX@Z
 *     _StartupAppMonitor::StartMonitor_::_1_::dtor$38
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall __1__unique_ptr_V__tuple_P6AXPEAVStartupAppMonitor____EPEAV1__std__U__default_delete_V__tuple_P6AXPEAVStartupAppMonitor____EPEAV1__std___2__std__QEAA_XZ(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1, (const struct std::nothrow_t *)0x10);
  }
}
