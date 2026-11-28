/*
 * XREFs of ?RemoveMessageById@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAX_J@Z @ 0x18029B660
 * Callers:
 *     ?OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18026DC70 (-OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Microso.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D57FC (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@PEAU12@@2@@Z @ 0x18027ACC4 (-_Erase@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U-$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::RemoveMessageById(
        Microsoft::Diagnostics::AgentTriggerBuffer *this,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 i; // rdx
  __int64 v11[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v12, (__int64)this);
  if ( a2 != -1 )
  {
    *((_BYTE *)this + 104) = 0;
    v7 = *((_QWORD *)this + 10);
    v8 = *(_QWORD *)(v7 + 8);
    v9 = v8;
    for ( i = v7; !*(_BYTE *)(v9 + 25); v9 = *(_QWORD *)v9 )
    {
      if ( *(_QWORD *)(v9 + 32) >= a2 )
      {
        if ( *(_BYTE *)(i + 25) && a2 < *(_QWORD *)(v9 + 32) )
          i = v9;
        v7 = v9;
      }
      else
      {
        v9 += 16LL;
      }
    }
    if ( !*(_BYTE *)(i + 25) )
      v8 = *(_QWORD *)i;
    while ( !*(_BYTE *)(v8 + 25) )
    {
      if ( a2 >= *(_QWORD *)(v8 + 32) )
      {
        v8 = *(_QWORD *)(v8 + 16);
      }
      else
      {
        i = v8;
        v8 = *(_QWORD *)v8;
      }
    }
    v11[0] = v7;
    v11[1] = i;
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Erase(
      (_QWORD *)this + 10,
      v11);
  }
  Microsoft::Diagnostics::AgentTriggerBuffer::SendNextMessageIfPossible(this, v4, v5, v6);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
}
