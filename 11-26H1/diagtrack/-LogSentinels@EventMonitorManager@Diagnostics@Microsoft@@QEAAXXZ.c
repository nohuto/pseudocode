/*
 * XREFs of ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002B624
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C8990 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002B6C0 (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventMonitorManager::LogSentinels(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  __int64 *v2; // rbx
  __int64 **v3; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  _Mtx_t v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v6, (char *)this + 1280);
  v2 = (__int64 *)**((_QWORD **)this + 2);
  while ( !*((_BYTE *)v2 + 25) )
  {
    Microsoft::Diagnostics::SentinelMonitor::LogSentinel((Microsoft::Diagnostics::SentinelMonitor *)v2[8]);
    v3 = (__int64 **)v2[2];
    if ( *((_BYTE *)v3 + 25) )
    {
      for ( i = (__int64 *)v2[1]; !*((_BYTE *)i + 25) && v2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v2 = i;
      v2 = i;
    }
    else
    {
      v2 = (__int64 *)v2[2];
      for ( j = *v3; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v2 = j;
    }
  }
  if ( v7 )
    _Mtx_unlock(v6);
}
