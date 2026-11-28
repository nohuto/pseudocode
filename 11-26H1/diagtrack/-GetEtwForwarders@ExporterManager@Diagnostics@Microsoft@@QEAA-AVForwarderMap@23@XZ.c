/*
 * XREFs of ?GetEtwForwarders@ExporterManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x1802EA704
 * Callers:
 *     ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x1801106D8 (-SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x180104BCC (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z @ 0x1802F8BB0 (-GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
struct Microsoft::Diagnostics::ForwarderMap *__fastcall Microsoft::Diagnostics::ExporterManager::GetEtwForwarders(
        __int64 a1,
        Microsoft::Diagnostics::ForwarderMap *a2)
{
  struct Microsoft::Diagnostics::ForwarderMap *v2; // rbx
  int EtwForwarders; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const char *v7; // r9
  _BYTE v9[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::Diagnostics::ForwarderMap *v12; // [rsp+58h] [rbp+10h]

  v12 = a2;
  v2 = a2;
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap(a2);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v9, a1);
    v6 = **(_QWORD **)(a1 + 80);
    v11 = v6;
    while ( !*(_BYTE *)(v6 + 25) )
    {
      EtwForwarders = Microsoft::Diagnostics::Exporter::GetEtwForwarders(
                        *(Microsoft::Diagnostics::Exporter **)(v6 + 64),
                        v2);
      if ( EtwForwarders < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x17F,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
          (const char *)(unsigned int)EtwForwarders);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
        &v11,
        v5);
      v6 = v11;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x182,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
      v7);
    return v12;
  }
  return v2;
}
