/*
 * XREFs of ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18026DF80
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18026CF30 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x18007B9BC (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::Agent::ProcessScenarioObjectRequest(__int64 a1)
{
  char v2; // al
  unsigned int v3; // r8d
  void *v4; // r10
  int JsonBuilderFromBufferOrString; // eax
  __int64 v6; // rcx
  const char *v7; // r9
  int v8[4]; // [rsp+20h] [rbp-38h] BYREF
  void *lpMem[2]; // [rsp+30h] [rbp-28h] BYREF
  char v10; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v10 = 0;
  v2 = std::_Atomic_storage<bool,1>::load(*(_QWORD *)(a1 + 264) + 250LL);
  try
  {
    JsonBuilderFromBufferOrString = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                                      v2,
                                      v4,
                                      v3,
                                      (struct JsonBuilder *)lpMem);
    if ( JsonBuilderFromBufferOrString < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x36C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)JsonBuilderFromBufferOrString,
        v8[0]);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, a1 + 392);
    v6 = *(_QWORD *)(a1 + 528);
    if ( v6 )
      (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v6 + 16LL))(v6, lpMem);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x374,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      v7);
  }
}
