/*
 * XREFs of ??1thread@std@@QEAA@XZ
 * Callers:
 *     ??1StartupAppMonitor@@UEAA@XZ
 *     _StartupAppMonitor::StartupAppMonitor_::_1_::dtor$2
 *     _UwpWindowManagerBridge::RuntimeClassInitialize_::_1_::dtor$4
 * Callees:
 *     <none>
 */

void __fastcall std::thread::~thread(std::thread *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    _o_terminate();
    __debugbreak();
  }
}
