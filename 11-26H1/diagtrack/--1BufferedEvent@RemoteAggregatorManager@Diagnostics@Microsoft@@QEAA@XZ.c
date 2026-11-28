/*
 * XREFs of ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C96C
 * Callers:
 *     ?SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004E978 (-SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060EDC (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ??$_Destroy_range@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x18006C888 (--$_Destroy_range@V-$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@st.c)
 *     ?_Change_array@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@_K1@Z @ 0x18006C8C0 (-_Change_array@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocat.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::SendWatchdogPokes_::_1_::dtor$2 @ 0x180367C08 (_Microsoft--Diagnostics--RemoteAggregatorManager--SendWatchdogPokes_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor$0 @ 0x180368BE4 (_Microsoft--Diagnostics--RemoteAggregatorManager--InputEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006C818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent::~BufferedEvent(
        Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *this)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v4; // rbx

  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v4);
    }
  }
}
