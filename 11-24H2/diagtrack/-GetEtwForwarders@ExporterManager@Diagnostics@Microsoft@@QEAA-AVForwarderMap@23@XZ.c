/*
 * XREFs of ?GetEtwForwarders@ExporterManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x1802C0928
 * Callers:
 *     ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x1802746A8 (-SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018F118 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z @ 0x1802D9974 (-GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
struct Microsoft::Diagnostics::ForwarderMap *__fastcall Microsoft::Diagnostics::ExporterManager::GetEtwForwarders(
        std::_Mutex_base *a1,
        Microsoft::Diagnostics::ForwarderMap *a2)
{
  struct Microsoft::Diagnostics::ForwarderMap *v2; // rbx
  int EtwForwarders; // eax
  __int64 v5; // rax
  const char *v6; // r9
  _BYTE v8[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::Diagnostics::ForwarderMap *v11; // [rsp+58h] [rbp+10h]

  v11 = a2;
  v2 = a2;
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap(a2);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, a1);
    v5 = **((_QWORD **)a1 + 4);
    v10 = v5;
    while ( !*(_BYTE *)(v5 + 25) )
    {
      EtwForwarders = Microsoft::Diagnostics::Exporter::GetEtwForwarders(
                        *(Microsoft::Diagnostics::Exporter **)(v5 + 64),
                        v2);
      if ( EtwForwarders < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x17F,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
          (const char *)(unsigned int)EtwForwarders);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v10);
      v5 = v10;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x182,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
      v6);
    return v11;
  }
  return v2;
}
