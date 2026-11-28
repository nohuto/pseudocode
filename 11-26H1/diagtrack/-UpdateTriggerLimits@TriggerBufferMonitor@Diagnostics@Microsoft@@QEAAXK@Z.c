/*
 * XREFs of ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801A79EC
 * Callers:
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18011251C (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x180331530 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z @ 0x1800FD11C (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        int a2)
{
  __int64 v4; // rax
  unsigned __int8 *v5; // rbp
  unsigned __int8 *i; // rdi
  unsigned int v7; // edx
  __int64 v8; // rax
  _QWORD *v9; // rdx
  _Mtx_t v10; // [rsp+20h] [rbp-18h] BYREF
  char v11; // [rsp+28h] [rbp-10h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v10, (__int64)this);
  *((_DWORD *)this + 24) = a2;
  v4 = *((_QWORD *)this + 16);
  if ( v4 != *((_QWORD *)this + 17) )
    *((_QWORD *)this + 17) = v4;
  v5 = (unsigned __int8 *)*((_QWORD *)this + 14);
  for ( i = (unsigned __int8 *)*((_QWORD *)this + 13); i != v5; ++i )
  {
    if ( *((_DWORD *)this + 24) == -1 )
      v7 = -1;
    else
      v7 = *((_DWORD *)this + 24) * (unsigned int)*i / 0x64;
    v8 = v7;
    v12 = v7;
    v9 = (_QWORD *)*((_QWORD *)this + 17);
    if ( v9 == *((_QWORD **)this + 18) )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
        (void **)this + 16,
        (__int64)v9,
        &v12);
    }
    else
    {
      *v9 = v8;
      *((_QWORD *)this + 17) += 8LL;
    }
  }
  if ( v11 )
    _Mtx_unlock(v10);
}
