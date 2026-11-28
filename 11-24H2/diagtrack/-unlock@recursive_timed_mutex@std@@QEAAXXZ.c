/*
 * XREFs of ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C7A44
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x1800C73D8 (_Microsoft--Diagnostics--UtcApiManager--RegisterTelemetryTenant_--_2_--_lambda_1_--operator().c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800C96A0 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall std::recursive_timed_mutex::unlock(char *this)
{
  char v2; // di

  v2 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)this);
  if ( (*((_DWORD *)this + 26))-- == 1 )
  {
    *((_DWORD *)this + 27) = 0;
    v2 = 1;
  }
  _Mtx_unlock((_Mtx_t)this);
  if ( v2 )
    _Cnd_signal((_Cnd_t)(this + 32));
}
