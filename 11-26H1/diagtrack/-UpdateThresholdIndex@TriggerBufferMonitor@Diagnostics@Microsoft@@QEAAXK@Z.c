/*
 * XREFs of ?UpdateThresholdIndex@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1803316C4
 * Callers:
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18011251C (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::UpdateThresholdIndex(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        unsigned int a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // rdx
  unsigned __int16 v7; // ax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, (__int64)this);
  v4 = *((unsigned __int16 *)this + 76);
  v5 = *((_QWORD *)this + 16);
  v6 = ((*((_QWORD *)this + 17) - v5) >> 3) - 1;
  if ( v4 < v6 )
  {
    v7 = *((_WORD *)this + 76);
    do
    {
      if ( *(_QWORD *)(v5 + 8LL * v7) >= v2 )
        break;
      v4 = (unsigned __int16)(v4 + 1);
      *((_WORD *)this + 76) = v4;
      v7 = v4;
    }
    while ( v4 < v6 );
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
}
