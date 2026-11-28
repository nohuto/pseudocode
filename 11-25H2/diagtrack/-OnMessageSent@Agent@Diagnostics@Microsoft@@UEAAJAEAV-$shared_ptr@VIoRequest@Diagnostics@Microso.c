/*
 * XREFs of ?OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1802237C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801759E4 (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@_J@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEB_J@Z @ 0x180258C34 (-erase@-$_Tree@V-$_Tmap_traits@_JV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U-$les.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::OnMessageSent(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::AgentTriggerBuffer *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = (Microsoft::Diagnostics::AgentTriggerBuffer *)(a1 + 184);
  v9 = *(_QWORD *)(*(_QWORD *)a2 + 96LL);
  v3 = v9;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, (std::_Mutex_base *)(a1 + 184));
  if ( v3 != -1 )
  {
    *((_BYTE *)v2 + 56) = 0;
    std::_Tree<std::_Tmap_traits<__int64,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<__int64>,std::allocator<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,0>>::erase(
      (char *)v2 + 32,
      &v9);
  }
  Microsoft::Diagnostics::AgentTriggerBuffer::SendNextMessageIfPossible(v2, v4, v5, v6);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  return 0LL;
}
