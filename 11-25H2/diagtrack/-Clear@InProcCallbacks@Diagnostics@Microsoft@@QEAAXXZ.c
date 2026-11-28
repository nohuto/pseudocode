/*
 * XREFs of ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ED9A4
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F6CCC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::InProcCallbacks::Clear(Microsoft::Diagnostics::InProcCallbacks *this)
{
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 72));
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  _Mtx_unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 72));
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 120));
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  _Mtx_unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 120));
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 168));
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  _Mtx_unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 168));
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 312));
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  _Mtx_unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 312));
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 360));
  *((_QWORD *)this + 49) = 0LL;
  _Mtx_unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 360));
}
