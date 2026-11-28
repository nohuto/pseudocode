/*
 * XREFs of ?PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x1801D5648
 * Callers:
 *     ?PersistSyntheticEventForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@_N@Z @ 0x180055E24 (-PersistSyntheticEventForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSynthe.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801D5704 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D5744 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x1801D596C (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistAgentSyntheticEvent(
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a1)
{
  __int64 result; // rax
  struct Microsoft::Diagnostics::Agent *Agent; // rax
  std::_Ref_count_base *v4; // rbx
  const char *v5; // r9
  volatile signed __int32 *v6; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883F0, 0LL, 0LL) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2C5,
             (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
             (const char *)0x15);
  try
  {
    std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>();
    Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v4 = (std::_Ref_count_base *)v6;
    if ( v6 )
    {
      _InterlockedIncrement(v6 + 2);
      v4 = (std::_Ref_count_base *)v6;
    }
    Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage((struct Microsoft::Diagnostics::Agent *)((char *)Agent + 280));
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
    if ( v6 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2CD,
                           (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                           v5);
  }
  return result;
}
