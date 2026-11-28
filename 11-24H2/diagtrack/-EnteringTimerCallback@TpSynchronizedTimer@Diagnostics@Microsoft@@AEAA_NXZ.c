/*
 * XREFs of ?EnteringTimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800EA2FC
 * Callers:
 *     ?TimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EA2C4 (-TimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

char __fastcall Microsoft::Diagnostics::TpSynchronizedTimer::EnteringTimerCallback(
        Microsoft::Diagnostics::TpSynchronizedTimer *this)
{
  char v2; // cl
  char v3; // bl

  std::_Mutex_base::lock((Microsoft::Diagnostics::TpSynchronizedTimer *)((char *)this + 104));
  v2 = *((_BYTE *)this + 136);
  v3 = 1;
  if ( (unsigned __int8)(v2 - 2) <= 1u )
  {
    v3 = 0;
  }
  else if ( v2 == 1 )
  {
    *((_BYTE *)this + 136) = 2;
    v3 = 0;
  }
  else
  {
    *((_BYTE *)this + 136) = 1;
  }
  _Mtx_unlock((Microsoft::Diagnostics::TpSynchronizedTimer *)((char *)this + 104));
  return v3;
}
