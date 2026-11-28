/*
 * XREFs of ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180316150
 * Callers:
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800CBAC8 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x180315E68 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z @ 0x18027E340 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(const void **this, int a2)
{
  const void *v4; // rax
  unsigned __int8 *v5; // rbp
  unsigned __int8 *i; // rdi
  unsigned int v7; // edx
  __int64 v8; // rax
  _BYTE *v9; // rdx
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v10, (std::_Mutex_base *)this);
  *((_DWORD *)this + 12) = a2;
  v4 = this[10];
  if ( v4 != this[11] )
    this[11] = v4;
  v5 = (unsigned __int8 *)this[8];
  for ( i = (unsigned __int8 *)this[7]; i != v5; ++i )
  {
    if ( *((_DWORD *)this + 12) == -1 )
      v7 = -1;
    else
      v7 = *((_DWORD *)this + 12) * (unsigned int)*i / 0x64;
    v8 = v7;
    v11 = v7;
    v9 = this[11];
    if ( v9 == this[12] )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(this + 10, v9, &v11);
    }
    else
    {
      *(_QWORD *)v9 = v8;
      this[11] = (char *)this[11] + 8;
    }
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
}
